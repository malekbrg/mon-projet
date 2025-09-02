#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QSqlQuery>
#include <QDebug>
#include <QPrinter>
#include <QPainter>
#include <QDir>
#include <QStandardPaths>
#include <QString>
#include <QRegularExpression>

void MainWindow::populateLivreurComboBox()
{
    ui->idlivreur->clear();

    QSqlQueryModel* model = l.getAllLivreurs();
    for (int i = 0; i < model->rowCount(); ++i) {
        int id = model->data(model->index(i, 0)).toInt();
        QString nom = model->data(model->index(i, 1)).toString();
        ui->idlivreur->addItem(nom, id);
    }
}

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    populateLivreurComboBox();

    refreshTable();
    refreshTableLivreur();

    connect(ui->listWidget, &QListWidget::currentRowChanged, ui->stackedWidget, &QStackedWidget::setCurrentIndex);

    for(int i = 0; i < ui->listWidget->count(); ++i) {
        QListWidgetItem* item = ui->listWidget->item(i);
        item->setTextAlignment(Qt::AlignCenter); // center text
    }
}


MainWindow::~MainWindow()
{
    delete ui;
}

/* =================== Vehicule Input Validation =================== */
bool MainWindow::validateVehiculeInputs()
{
    int idv = ui->idv->text().toInt();
    QString marque = ui->marque->text().trimmed();
    QString modele = ui->modele->text().trimmed();
    QString matricule = ui->matricule->text().trimmed();
    QDate date = ui->dateEdit->date();

    if(ui->idv->text().isEmpty()) {
        QMessageBox::warning(this, "Erreur", "ID est requis !");
        return false;
    }
    if(marque.isEmpty()) {
        QMessageBox::warning(this, "Erreur", "Marque est requis !");
        return false;
    }
    if(modele.isEmpty()) {
        QMessageBox::warning(this, "Erreur", "Modele est requis !");
        return false;
    }
    if(matricule.isEmpty()) {
        QMessageBox::warning(this, "Erreur", "Matricule est requis !");
        return false;
    }
    if(!date.isValid()) {
        QMessageBox::warning(this, "Erreur", "Date invalide !");
        return false;
    }
    return true;
}

/* =================== Clear Inputs =================== */
void MainWindow::clearVehiculeInputs()
{
    ui->idv->clear();
    ui->marque->clear();
    ui->modele->clear();
    ui->matricule->clear();
    ui->dateEdit->setDate(QDate::currentDate());
    ui->idlivreur->setCurrentIndex(0);
}

void MainWindow::clearLivreurInputs()
{
    ui->idl->clear();
    ui->nom->clear();
    ui->prenom->clear();
    ui->email->clear();
    ui->num->clear();
    ui->dateEdit_2->setDate(QDate::currentDate());
}

void MainWindow::refreshTable()
{
    ui->tableView->setModel(v.afficher());
}

/* =================== CRUD =================== */
void MainWindow::on_ajouter_clicked()
{
    int idv = ui->idv->text().toInt();
    QString marque = ui->marque->text();
    QString modele = ui->modele->text();
    QString matricule = ui->matricule->text();
    QDate date = ui->dateEdit->date();
    int idlivreur = ui->idlivreur->currentData().toInt();

    vehicule ve(idv, marque, modele, matricule, date, idlivreur);

    if (ve.Ajouter()) {
        refreshTable();
        clearVehiculeInputs();
        populateLivreurComboBox();
    }
}

void MainWindow::on_modifier_clicked()
{
    int idv = ui->idv->text().toInt();
    QString marque = ui->marque->text();
    QString modele = ui->modele->text();
    QString matricule = ui->matricule->text();
    QDate date = ui->dateEdit->date();
    int idlivreur = ui->idlivreur->currentData().toInt();

    vehicule ve(idv, marque, modele, matricule, date, idlivreur);

    if (ve.modifier()) {
        refreshTable();
        clearVehiculeInputs();
        populateLivreurComboBox();
    }
}

/* =================== TableView interactions =================== */

// Single click: fill inputs with row data
void MainWindow::on_tableView_clicked(const QModelIndex &index)
{
    if (!index.isValid()) return;

    QAbstractItemModel *model = ui->tableView->model();
    int row = index.row();

    ui->idv->setText(model->data(model->index(row, 0)).toString());
    ui->marque->setText(model->data(model->index(row, 1)).toString());
    ui->modele->setText(model->data(model->index(row, 2)).toString());
    ui->matricule->setText(model->data(model->index(row, 3)).toString());
    ui->dateEdit->setDate(model->data(model->index(row, 4)).toDate());

    int idlivreur = model->data(model->index(row, 5)).toInt();
    int idx = ui->idlivreur->findData(idlivreur);
    if (idx >= 0) ui->idlivreur->setCurrentIndex(idx);
}

// Double click: delete row
void MainWindow::on_tableView_doubleClicked(const QModelIndex &index)
{
    if (!index.isValid()) return;

    int row = index.row();
    int id = ui->tableView->model()->data(ui->tableView->model()->index(row, 0)).toInt();

    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "Supprimer",
                                  "Voulez-vous supprimer ce véhicule ?",
                                  QMessageBox::Yes | QMessageBox::No    );
    if (reply == QMessageBox::Yes) {
        v.Supprime(id);
        refreshTable();
    }
}

#include"statvehicule.h"
void MainWindow::on_pushButton_clicked()
{
    statvehicule stv;
    stv.exec();
}

void MainWindow::on_pushButton_rech_clicked()
{
    QString val=ui->lineEdit->text();
    QString option=ui->comboBox_rech->currentText();
    if((val!="")&&(option=="Matricule"))
    {        ui->tableView->setModel(v.afficher_matricule(val));}
    else if((val!="")&&(option=="Marque"))
    {
        ui->tableView->setModel(v.afficher_marque(val));
    }
    else if((val!="")&&(option=="Modele"))
    {
        ui->tableView->setModel(v.afficher_modele(val));
    }
    ui->lineEdit->setText("");
}


void MainWindow::on_pushButton_2_clicked()
{
    refreshTable();
}

void MainWindow::on_comboBox_tri_activated(int index)
{
    QString choix=ui->comboBox_tri->currentText();
    ui->tableView->setModel(v.afficher_choix(choix));
}


void MainWindow::on_pushButton_pdf_clicked()
{
    QString idpdf = ui->lineEdit_pdf->text();

    vehicule* mnd;
    vehicule v;
    mnd = v.readvehicule(idpdf);

    if (!mnd) {
        qWarning() << "Vehicle not found!";
        return;
    }

    QString id = QString::number(mnd->getIdv());
    QString marque_string = mnd->getMarque();
    QString modele_string = mnd->getModele();
    QString matricule_string = mnd->getMatricule();
    QString date_string = mnd->getDateEnregistrement().toString("dd/MM/yyyy");
    QString idlivreur_string = QString::number(mnd->getIdlivreur());

    QColor titleColor(209, 148, 87);
    QPrinter printer;
    printer.setOutputFormat(QPrinter::PdfFormat);

    QString desktopPath = QStandardPaths::writableLocation(QStandardPaths::DesktopLocation);
    QString pdfPath = desktopPath + "/gestion_vehicule_pdf/" + marque_string + "_" + id + ".pdf";
    QDir dir(desktopPath + "/gestion_vehicule_pdf/");
    if (!dir.exists()) dir.mkpath(".");

    printer.setOutputFileName(pdfPath);

    QPainter painter;
    if (!painter.begin(&printer)) {
        qWarning("Failed to open PDF file for writing");
        return;
    }

    painter.setFont(QFont("Bahnschrift Light", 25));
    painter.setPen(titleColor);
    painter.drawText(130, 230, "Information relative au vehicule");

    painter.setPen(Qt::black);
    QPen borderPen(Qt::black);
    borderPen.setWidth(1);
    painter.setPen(borderPen);
    painter.drawText(260, 150, "Gestion Vehicule");

    painter.setPen(Qt::black);
    painter.drawText(250, 300, "ID : " + id);
    painter.drawText(250, 400, "Marque : " + marque_string);
    painter.drawText(250, 500, "Modele : " + modele_string);
    painter.drawText(250, 600, "Matricule : " + matricule_string);
    painter.drawText(250, 700, "Date enregistrement : " + date_string);
    painter.drawText(250, 800, "ID Livreur : " + idlivreur_string);

    painter.end();

    qDebug() << "PDF saved to:" << pdfPath;
}

/* =================== Livreur Table Refresh =================== */
void MainWindow::refreshTableLivreur()
{
    ui->tableView_2->setModel(l.afficher());
}

/* =================== Input Validation =================== */
bool MainWindow::validateLivreurInputs()
{
    QString nom = ui->nom->text().trimmed();
    QString prenom = ui->prenom->text().trimmed();
    QString email = ui->email->text().trimmed();
    QString num = ui->num->text().trimmed();

    if(ui->idl->text().isEmpty()) {
        QMessageBox::warning(this, "Erreur", "ID est requis !");
        return false;
    }
    if(nom.isEmpty()) {
        QMessageBox::warning(this, "Erreur", "Nom est requis !");
        return false;
    }
    if(prenom.isEmpty()) {
        QMessageBox::warning(this, "Erreur", "Prenom est requis !");
        return false;
    }
    if(email.isEmpty() || !email.contains("@")) {
        QMessageBox::warning(this, "Erreur", "Email invalide !");
        return false;
    }

    QRegularExpression reNum("^\\d{8,}$"); // at least 8 digits
    if(num.isEmpty() || !reNum.match(num).hasMatch()) {
        QMessageBox::warning(this, "Erreur", "Numero invalide !");
        return false;
    }

    return true;
}

/* =================== CRUD =================== */
void MainWindow::on_ajouter_2_clicked()
{
    if(!validateLivreurInputs()) return;

    int id = ui->idl->text().toInt();
    QString nom = ui->nom->text();
    QString prenom = ui->prenom->text();
    QString email = ui->email->text();
    QString telephone = ui->num->text();
    QDate date_embauche = ui->dateEdit_2->date();

    livreur liv(id, nom, prenom, email, telephone, date_embauche);
    if(liv.Ajouter()) {
        refreshTableLivreur();
        clearLivreurInputs();
        populateLivreurComboBox();
    }
}

void MainWindow::on_modifier_2_clicked()
{
    if(!validateLivreurInputs()) return;

    int id = ui->idl->text().toInt();
    QString nom = ui->nom->text();
    QString prenom = ui->prenom->text();
    QString email = ui->email->text();
    QString telephone = ui->num->text();
    QDate date_embauche = ui->dateEdit_2->date();

    livreur liv(id, nom, prenom, email, telephone, date_embauche);
    if(liv.modifier()) {
        refreshTableLivreur();
        clearLivreurInputs();
        populateLivreurComboBox();
    }
}

/* =============== Single Click to Fill =============== */
void MainWindow::on_tableView_2_clicked(const QModelIndex &index)
{
    if(!index.isValid()) return;

    QAbstractItemModel *model = ui->tableView_2->model();
    int row = index.row();

    ui->idl->setText(model->data(model->index(row, 0)).toString());
    ui->nom->setText(model->data(model->index(row, 1)).toString());
    ui->prenom->setText(model->data(model->index(row, 2)).toString());
    ui->email->setText(model->data(model->index(row, 3)).toString());
    ui->num->setText(model->data(model->index(row, 4)).toString());
    ui->dateEdit_2->setDate(model->data(model->index(row, 5)).toDate());
}

/* =============== Double Click to Delete =============== */
void MainWindow::on_tableView_2_doubleClicked(const QModelIndex &index)
{
    if(!index.isValid()) return;

    QAbstractItemModel *model = ui->tableView_2->model();
    int row = index.row();
    int id = model->data(model->index(row, 0)).toInt(); // assuming column 0 = ID

    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "Supprimer",
                                  "Voulez-vous supprimer ce livreur ?",
                                  QMessageBox::Yes | QMessageBox::No);

    if(reply == QMessageBox::Yes) {
        l.Supprime(id);
        refreshTableLivreur();
    }
}

/* =================== Search =================== */
void MainWindow::on_pushButton_rech_2_clicked()
{
    QString val = ui->lineEdit_rech_2->text();
    QString option = ui->comboBox_rech_2->currentText();

    if(val.isEmpty()) {
        refreshTableLivreur();
        return;
    }

    if(option == "Nom")
        ui->tableView_2->setModel(l.afficher_nom(val));
    else if(option == "Prenom")
        ui->tableView_2->setModel(l.afficher_prenom(val));
    else if(option == "Email")
        ui->tableView_2->setModel(l.afficher_livreur_email(val));

    ui->lineEdit_rech_2->setText("");
}

/* =================== PDF =================== */
void MainWindow::on_pushButton_pdf_2_clicked()
{
    QString val = ui->lineEdit_pdf_2->text();
    livreur* lv = l.readlivreur(val);
    if(!lv) {
        QMessageBox::warning(this, "Erreur", "Livreur introuvable !");
        return;
    }

    QString id = QString::number(lv->getIdl());
    QString nom = lv->getNom();
    QString prenom = lv->getPrenom();
    QString email = lv->getEmail();
    QString tel = lv->getTelephone();
    QString date_str = lv->getDateEmbauche().toString("dd/MM/yyyy");

    QColor titleColor(209,148,87);
    QPrinter printer;
    printer.setOutputFormat(QPrinter::PdfFormat);

    QString desktopPath = QStandardPaths::writableLocation(QStandardPaths::DesktopLocation);
    QString pdfPath = desktopPath + "/gestion_livreur_pdf/" + nom + "_" + id + ".pdf";
    QDir dir(desktopPath + "/gestion_livreur_pdf/");
    if(!dir.exists()) dir.mkpath(".");

    printer.setOutputFileName(pdfPath);

    QPainter painter;
    if(!painter.begin(&printer)) {
        qWarning("Impossible de créer le PDF !");
        return;
    }

    painter.setFont(QFont("Bahnschrift Light", 25));
    painter.setPen(titleColor);
    painter.drawText(130, 230, "Information sur le Livreur");

    painter.setPen(Qt::black);
    painter.drawText(250, 300, "ID : " + id);
    painter.drawText(250, 400, "Nom : " + nom);
    painter.drawText(250, 500, "Prenom : " + prenom);
    painter.drawText(250, 600, "Email : " + email);
    painter.drawText(250, 700, "Telephone : " + tel);
    painter.drawText(250, 800, "Date Embauche : " + date_str);

    painter.end();
    QMessageBox::information(this, "PDF Créé", "PDF généré avec succès !");
}



void MainWindow::on_pushButton_refresh_clicked()
{
     refreshTableLivreur();
}


void MainWindow::on_comboBox_tri_2_activated(int index)
{
    QString choix = ui->comboBox_tri_2->currentText(); // Get current combo box choice
    ui->tableView_2->setModel(l.afficher_choix(choix)); // l = your livreur object
}

#include "statlivreur.h"
void MainWindow::on_pushButton_4_clicked()
{
    statlivreur sl;
    sl.exec();
}

#include "eventdialog.h"
void MainWindow::on_pushButton_3_clicked()
{
    EventDialog evd;
    evd.exec();
}

#include "statlivreurvehiculelinechart.h"
void MainWindow::on_pushButton_5_clicked()
{
    StatLivreurVehiculeLineChart slv;
    slv.exec();
}

