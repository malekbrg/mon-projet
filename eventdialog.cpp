#include "eventdialog.h"
#include "ui_eventdialog.h"
#include <QCoreApplication>
#include <QDir>

EventDialog::EventDialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::EventDialog)
{
    ui->setupUi(this);
    // Connect calendar signals
    connect(ui->calendarWidget, &QCalendarWidget::currentPageChanged, this, &EventDialog::onCalendarPageChanged);
    connect(ui->calendarWidget, &QCalendarWidget::selectionChanged, this, &EventDialog::onCalendarSelectionChanged);
    // Connect buttons
    connect(ui->pushButton_addEvent, &QPushButton::clicked, this, &EventDialog::addEvent);
    connect(ui->pushButton_deleteEvent, &QPushButton::clicked, this, &EventDialog::deleteEvent);
    // Log project directory for debugging
    QDir dir(QCoreApplication::applicationDirPath());
    dir.cdUp(); dir.cdUp(); dir.cdUp();
    qDebug() << "Project directory:" << dir.absolutePath();
    // Load events for today's date and update highlights
    loadEventsForDate(QDate::currentDate());
    updateCalendarHighlights();
}

EventDialog::~EventDialog()
{
    delete ui;
}

void EventDialog::onCalendarPageChanged(int year, int month)
{
    QDate date(year, month, 1); // Use first day of the month or selected date
    loadEventsForDate(ui->calendarWidget->selectedDate().isValid() ? ui->calendarWidget->selectedDate() : date);
    updateCalendarHighlights();
}

void EventDialog::onCalendarSelectionChanged()
{
    loadEventsForDate(ui->calendarWidget->selectedDate());
}

void EventDialog::loadEventsForDate(const QDate &date)
{
    ui->eventListWidget->clear();
    QDir dir(QCoreApplication::applicationDirPath());
    dir.cdUp(); dir.cdUp(); dir.cdUp();
    QString filePath = dir.absolutePath() + "/events.txt";
    QFile file(filePath);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        qDebug() << "Failed to open" << filePath << "for reading:" << file.errorString();
        return;
    }
    QTextStream in(&file);
    QString dateStr = date.toString("yyyy-MM-dd");
    while (!in.atEnd()) {
        QString line = in.readLine();
        QStringList parts = line.split("|");
        if (parts.size() == 2 && parts[0] == dateStr) {
            ui->eventListWidget->addItem(QString("%1: %2").arg(dateStr, parts[1]));
        }
    }
    file.close();
    qDebug() << "Loaded events for" << dateStr << ", count:" << ui->eventListWidget->count() << "from" << filePath;
}

void EventDialog::saveEvent(const QDate &date, const QString &event)
{
    QDir dir(QCoreApplication::applicationDirPath());
    dir.cdUp(); dir.cdUp(); dir.cdUp();
    QString filePath = dir.absolutePath() + "/events.txt";
    QFile file(filePath);
    if (!file.open(QIODevice::Append | QIODevice::Text)) {
        qDebug() << "Failed to open" << filePath << "for writing:" << file.errorString();
        QMessageBox::warning(this, "Erreur", "Impossible d'enregistrer l'événement: " + file.errorString());
        return;
    }
    QTextStream out(&file);
    out << date.toString("yyyy-MM-dd") << "|" << event << "\n";
    file.close();
    loadEventsForDate(date); // Refresh list
    updateCalendarHighlights(); // Update highlights
    qDebug() << "Saved event for" << date.toString("yyyy-MM-dd") << ":" << event << "to" << filePath;
}

void EventDialog::addEvent()
{
    QDate selectedDate = ui->calendarWidget->selectedDate();
    if (!selectedDate.isValid()) {
        QMessageBox::warning(this, "Erreur", "Veuillez sélectionner une date valide.");
        return;
    }
    bool ok;
    QString event = QInputDialog::getText(this, "Ajouter Événement", "Description de l'événement:", QLineEdit::Normal, "", &ok);
    if (ok && !event.isEmpty()) {
        saveEvent(selectedDate, event);
    }
}

void EventDialog::deleteEvent()
{
    QListWidgetItem *item = ui->eventListWidget->currentItem();
    if (!item) {
        QMessageBox::information(this, "Supprimer Événement", "Aucun événement sélectionné.");
        return;
    }
    QDate selectedDate = ui->calendarWidget->selectedDate();
    if (!selectedDate.isValid()) {
        QMessageBox::warning(this, "Erreur", "Veuillez sélectionner une date valide.");
        return;
    }
    QString itemText = item->text();
    qDebug() << "Attempting to delete item with text:" << itemText;
    QStringList parts = itemText.split(": ");
    if (parts.size() < 2) {
        qDebug() << "Invalid item format, cannot extract event description:" << itemText;
        QMessageBox::warning(this, "Erreur", "Format de l'événement invalide.");
        return;
    }
    QString event = parts.mid(1).join(": "); // Handle descriptions with ": "
    qDebug() << "Extracted event description:" << event;
    // Block signals to prevent reentrant calls
    ui->eventListWidget->blockSignals(true);
    deleteEventFromFile(selectedDate, event);
    qDebug() << "Finished deleting from file";
    int row = ui->eventListWidget->row(item);
    if (row >= 0) {
        ui->eventListWidget->takeItem(row); // Remove item from list
        qDebug() << "Removed item from list widget at row:" << row;
        delete item; // Delete item
        item = nullptr; // Prevent dangling pointer
        qDebug() << "Deleted QListWidgetItem";
    } else {
        qDebug() << "Failed to find item row for:" << itemText;
        ui->eventListWidget->blockSignals(false);
        return;
    }
    ui->eventListWidget->blockSignals(false);
    loadEventsForDate(selectedDate); // Refresh list after item removal
    qDebug() << "Refreshed event list";
    updateCalendarHighlights(); // Update highlights
    qDebug() << "Updated calendar highlights after deletion";
    qDebug() << "Deleted event for" << selectedDate.toString("yyyy-MM-dd") << ":" << event;
}

void EventDialog::deleteEventFromFile(const QDate &date, const QString &event)
{
    QDir dir(QCoreApplication::applicationDirPath());
    dir.cdUp(); dir.cdUp(); dir.cdUp();
    QString filePath = dir.absolutePath() + "/events.txt";
    QFile file(filePath);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        qDebug() << "Failed to open" << filePath << "for reading:" << file.errorString();
        return;
    }
    QStringList lines;
    QTextStream in(&file);
    QString dateStr = date.toString("yyyy-MM-dd");
    QString targetLine = dateStr + "|" + event;
    qDebug() << "Target line to delete:" << targetLine;
    while (!in.atEnd()) {
        QString line = in.readLine();
        if (line != targetLine) {
            lines << line;
        }
    }
    file.close();
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        qDebug() << "Failed to open" << filePath << "for writing:" << file.errorString();
        QMessageBox::warning(this, "Erreur", "Impossible de supprimer l'événement: " + file.errorString());
        return;
    }
    QTextStream out(&file);
    for (const QString &line : lines) {
        out << line << "\n";
    }
    file.close();
    qDebug() << "Updated events.txt, lines written:" << lines.size();
}

void EventDialog::updateCalendarHighlights()
{
    // Reset all formats
    QTextCharFormat defaultFormat;
    ui->calendarWidget->setDateTextFormat(QDate(), defaultFormat); // Clear previous formats
    // Read events and highlight dates
    QDir dir(QCoreApplication::applicationDirPath());
    dir.cdUp(); dir.cdUp(); dir.cdUp();
    QString filePath = dir.absolutePath() + "/events.txt";
    QFile file(filePath);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        qDebug() << "Failed to open" << filePath << "for reading:" << file.errorString();
        return;
    }
    QTextStream in(&file);
    QTextCharFormat highlightFormat;
    highlightFormat.setBackground(Qt::yellow);
    QSet<QDate> eventDates;
    while (!in.atEnd()) {
        QString line = in.readLine();
        QStringList parts = line.split("|");
        if (parts.size() == 2) {
            QDate date = QDate::fromString(parts[0], "yyyy-MM-dd");
            if (date.isValid()) {
                eventDates.insert(date);
            }
        }
    }
    file.close();
    for (const QDate &date : eventDates) {
        ui->calendarWidget->setDateTextFormat(date, highlightFormat);
    }
    qDebug() << "Highlighted" << eventDates.size() << "dates with events from" << filePath;
}
