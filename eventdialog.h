#ifndef EVENTDIALOG_H
#define EVENTDIALOG_H

#include <QDialog>
#include <QCalendarWidget>
#include <QListWidget>
#include <QFile>
#include <QTextStream>
#include <QInputDialog>
#include <QMessageBox>
#include <QTextCharFormat>

namespace Ui {
class EventDialog;
}

class EventDialog : public QDialog
{
    Q_OBJECT

public:
    explicit EventDialog(QWidget *parent = nullptr);
    ~EventDialog();

private slots:
    void onCalendarPageChanged(int year, int month);
    void onCalendarSelectionChanged();
    void addEvent();
    void deleteEvent();

private:
    Ui::EventDialog *ui;
    void loadEventsForDate(const QDate &date);
    void saveEvent(const QDate &date, const QString &event);
    void deleteEventFromFile(const QDate &date, const QString &event);
    void updateCalendarHighlights();
};

#endif // EVENTDIALOG_H
