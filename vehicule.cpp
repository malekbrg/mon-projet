#include "vehicule.h"
#include <QSqlQuery>
#include <QtDebug>
#include <QSqlQueryModel>
#include <QObject>
#include <QMessageBox>

// Default constructor
vehicule::vehicule()
{
    idv = 0;
    idlivreur = 0;
    marque = "";
    modele = "";
    matricule = "";
    date_enregistrement = QDate::currentDate();
}

// Parameterized constructor
vehicule::vehicule(int idv, QString marque, QString modele, QString matricule, QDate date_enregistrement, int idlivreur)
{
    this->idv = idv;
    this->marque = marque;
    this->modele = modele;
    this->matricule = matricule;
    this->date_enregistrement = date_enregistrement;
    this->idlivreur = idlivreur;
}

/* ---------------- Getters ---------------- */
int vehicule::getIdv() const { return idv; }
int vehicule::getIdlivreur() const { return idlivreur; }
QDate vehicule::getDateEnregistrement() const { return date_enregistrement; }
QString vehicule::getMarque() const { return marque; }
QString vehicule::getModele() const { return modele; }
QString vehicule::getMatricule() const { return matricule; }

/* ---------------- Setters ---------------- */
void vehicule::setIdv(int idv) { this->idv = idv; }
void vehicule::setIdlivreur(int idlivreur) { this->idlivreur = idlivreur; }
void vehicule::setDateEnregistrement(QDate date) { this->date_enregistrement = date; }
void vehicule::setMarque(QString marque) { this->marque = marque; }
void vehicule::setModele(QString modele) { this->modele = modele; }
void vehicule::setMatricule(QString matricule) { this->matricule = matricule; }

/* ---------------- CRUD ---------------- */
bool vehicule::Ajouter()
{
    QSqlQuery query;
    query.prepare("INSERT INTO vehicule (idv, marque, modele, matricule, date_enregistrement, idlivreur) "
                  "VALUES (:idv, :marque, :modele, :matricule, :date_enregistrement, :idlivreur)");

    query.bindValue(":idv", idv);
    query.bindValue(":marque", marque);
    query.bindValue(":modele", modele);
    query.bindValue(":matricule", matricule);
    query.bindValue(":date_enregistrement", date_enregistrement);
    query.bindValue(":idlivreur", idlivreur);

    if (query.exec()) {
        QMessageBox::information(nullptr, QObject::tr("Succès"),
                                 QObject::tr("Véhicule ajouté avec succès"), QMessageBox::Ok);
        return true;
    } else {
        QMessageBox::critical(nullptr, QObject::tr("Erreur"),
                              QObject::tr("Échec de l'ajout du véhicule"), QMessageBox::Cancel);
        return false;
    }
}

QSqlQueryModel* vehicule::afficher()
{
    QSqlQueryModel* model = new QSqlQueryModel();
    model->setQuery("SELECT * FROM vehicule");

    model->setHeaderData(0, Qt::Horizontal, QObject::tr("ID Vehicule"));
    model->setHeaderData(1, Qt::Horizontal, QObject::tr("Marque"));
    model->setHeaderData(2, Qt::Horizontal, QObject::tr("Modele"));
    model->setHeaderData(3, Qt::Horizontal, QObject::tr("Matricule"));
    model->setHeaderData(4, Qt::Horizontal, QObject::tr("Date Enregistrement"));
    model->setHeaderData(5, Qt::Horizontal, QObject::tr("ID Livreur"));

    return model;
}

bool vehicule::Supprime(int id)
{
    QSqlQuery query;
    query.prepare("DELETE FROM vehicule WHERE idv = :idv");
    query.bindValue(":idv", id);

    if (query.exec()) {
        QMessageBox::information(nullptr, QObject::tr("Succès"),
                                 QObject::tr("Véhicule supprimé avec succès"), QMessageBox::Ok);
        return true;
    } else {
        QMessageBox::critical(nullptr, QObject::tr("Erreur"),
                              QObject::tr("Échec de la suppression du véhicule"), QMessageBox::Cancel);
        return false;
    }
}

bool vehicule::modifier()
{
    QSqlQuery query;
    query.prepare("UPDATE vehicule SET marque = :marque, modele = :modele, matricule = :matricule, "
                  "date_enregistrement = :date_enregistrement, idlivreur = :idlivreur "
                  "WHERE idv = :idv");

    query.bindValue(":idv", idv);
    query.bindValue(":marque", marque);
    query.bindValue(":modele", modele);
    query.bindValue(":matricule", matricule);
    query.bindValue(":date_enregistrement", date_enregistrement);
    query.bindValue(":idlivreur", idlivreur);

    if (query.exec()) {
        QMessageBox::information(nullptr, QObject::tr("Succès"),
                                 QObject::tr("Véhicule modifié avec succès"), QMessageBox::Ok);
        return true;
    } else {
        QMessageBox::critical(nullptr, QObject::tr("Erreur"),
                              QObject::tr("Échec de la modification du véhicule"), QMessageBox::Cancel);
        return false;
    }
}

// ## Recherche ## //

QSqlQueryModel *vehicule::afficher_marque(QString ch)
{
    QSqlQueryModel * model =new QSqlQueryModel();
    model->setQuery("SELECT * FROM vehicule where marque= '"+ch+"' ");
    model->setHeaderData(0, Qt::Horizontal, QObject::tr("ID Vehicule"));
    model->setHeaderData(1, Qt::Horizontal, QObject::tr("Marque"));
    model->setHeaderData(2, Qt::Horizontal, QObject::tr("Modele"));
    model->setHeaderData(3, Qt::Horizontal, QObject::tr("Matricule"));
    model->setHeaderData(4, Qt::Horizontal, QObject::tr("Date Enregistrement"));
    model->setHeaderData(5, Qt::Horizontal, QObject::tr("ID Livreur"));

    return model;
}

QSqlQueryModel *vehicule::afficher_matricule(QString ch)
{
    QSqlQueryModel * model =new QSqlQueryModel();
    model->setQuery("SELECT * FROM vehicule where matricule= '"+ch+"' ");
    model->setHeaderData(0, Qt::Horizontal, QObject::tr("ID Vehicule"));
    model->setHeaderData(1, Qt::Horizontal, QObject::tr("Marque"));
    model->setHeaderData(2, Qt::Horizontal, QObject::tr("Modele"));
    model->setHeaderData(3, Qt::Horizontal, QObject::tr("Matricule"));
    model->setHeaderData(4, Qt::Horizontal, QObject::tr("Date Enregistrement"));
    model->setHeaderData(5, Qt::Horizontal, QObject::tr("ID Livreur"));

    return model;
}

QSqlQueryModel *vehicule::afficher_modele(QString ch)
{
    QSqlQueryModel * model =new QSqlQueryModel();
    model->setQuery("SELECT * FROM vehicule where modele= '"+ch+"' ");
    model->setHeaderData(0, Qt::Horizontal, QObject::tr("ID Vehicule"));
    model->setHeaderData(1, Qt::Horizontal, QObject::tr("Marque"));
    model->setHeaderData(2, Qt::Horizontal, QObject::tr("Modele"));
    model->setHeaderData(3, Qt::Horizontal, QObject::tr("Matricule"));
    model->setHeaderData(4, Qt::Horizontal, QObject::tr("Date Enregistrement"));
    model->setHeaderData(5, Qt::Horizontal, QObject::tr("ID Livreur"));

    return model;
}

// ## Statistique ## //

QDate parseDate(const QString &dateStr) {
    QDateTime dt = QDateTime::fromString(dateStr, Qt::ISODate);
    if (dt.isValid())
        return dt.date();

    QDate d = QDate::fromString(dateStr, "dd/MM/yy");
    if (!d.isValid())
        d = QDate::fromString(dateStr, "dd/MM/yyyy");
    return d;
}

int vehicule::statistique1() {
    int count = 0;
    QSqlQuery query("SELECT date_enregistrement FROM vehicule");
    while (query.next()) {
        QString dateStr = query.value(0).toString().trimmed();
        QDate date = parseDate(dateStr);

        qDebug() << "Parsed:" << dateStr << "->" << date;

        if (date.isValid() && date.year() < 2020) {
            count++;
        }
    }
    return count;
}

int vehicule::statistique2() {
    int count = 0;
    QSqlQuery query("SELECT date_enregistrement FROM vehicule");
    while (query.next()) {
        QString dateStr = query.value(0).toString().trimmed();
        QDate date = parseDate(dateStr);

        qDebug() << "Parsed:" << dateStr << "->" << date;

        if (date.isValid() && date.year() >= 2020) {
            count++;
        }
    }
    return count;
}

// ## Tri ## //

QSqlQueryModel *vehicule:: afficher_choix(QString choix)
{
    QSqlQueryModel * model =new QSqlQueryModel();

    if(choix == "date enregistrement croissant")
    {
        model->setQuery("SELECT * FROM vehicule  ORDER BY date_enregistrement ASC ;");
        model->setHeaderData(0, Qt::Horizontal, QObject::tr("ID Vehicule"));
        model->setHeaderData(1, Qt::Horizontal, QObject::tr("Marque"));
        model->setHeaderData(2, Qt::Horizontal, QObject::tr("Modele"));
        model->setHeaderData(3, Qt::Horizontal, QObject::tr("Matricule"));
        model->setHeaderData(4, Qt::Horizontal, QObject::tr("Date Enregistrement"));
        model->setHeaderData(5, Qt::Horizontal, QObject::tr("ID Livreur"));
    }
    else if(choix == "date enregistrement Decroissant")
    {
        model->setQuery("SELECT * FROM vehicule  ORDER BY date_enregistrement DESC;");
        model->setHeaderData(0, Qt::Horizontal, QObject::tr("ID Vehicule"));
        model->setHeaderData(1, Qt::Horizontal, QObject::tr("Marque"));
        model->setHeaderData(2, Qt::Horizontal, QObject::tr("Modele"));
        model->setHeaderData(3, Qt::Horizontal, QObject::tr("Matricule"));
        model->setHeaderData(4, Qt::Horizontal, QObject::tr("Date Enregistrement"));
        model->setHeaderData(5, Qt::Horizontal, QObject::tr("ID Livreur"));
    }
    else if(choix == "identifiant croissant")
    {
        model->setQuery("SELECT * FROM vehicule  ORDER BY idv ASC;");
        model->setHeaderData(0, Qt::Horizontal, QObject::tr("ID Vehicule"));
        model->setHeaderData(1, Qt::Horizontal, QObject::tr("Marque"));
        model->setHeaderData(2, Qt::Horizontal, QObject::tr("Modele"));
        model->setHeaderData(3, Qt::Horizontal, QObject::tr("Matricule"));
        model->setHeaderData(4, Qt::Horizontal, QObject::tr("Date Enregistrement"));
        model->setHeaderData(5, Qt::Horizontal, QObject::tr("ID Livreur"));
    }
    else if(choix == "identifiant Decroissant")
    {
        model->setQuery("SELECT * FROM vehicule  ORDER BY idv DESC;");
        model->setHeaderData(0, Qt::Horizontal, QObject::tr("ID Vehicule"));
        model->setHeaderData(1, Qt::Horizontal, QObject::tr("Marque"));
        model->setHeaderData(2, Qt::Horizontal, QObject::tr("Modele"));
        model->setHeaderData(3, Qt::Horizontal, QObject::tr("Matricule"));
        model->setHeaderData(4, Qt::Horizontal, QObject::tr("Date Enregistrement"));
        model->setHeaderData(5, Qt::Horizontal, QObject::tr("ID Livreur"));
    }
    else if(choix == "marque croissant")
    {
        model->setQuery("SELECT * FROM vehicule  ORDER BY marque ASC;");
        model->setHeaderData(0, Qt::Horizontal, QObject::tr("ID Vehicule"));
        model->setHeaderData(1, Qt::Horizontal, QObject::tr("Marque"));
        model->setHeaderData(2, Qt::Horizontal, QObject::tr("Modele"));
        model->setHeaderData(3, Qt::Horizontal, QObject::tr("Matricule"));
        model->setHeaderData(4, Qt::Horizontal, QObject::tr("Date Enregistrement"));
        model->setHeaderData(5, Qt::Horizontal, QObject::tr("ID Livreur"));
    }
    else if(choix == "marque Decroissant")
    {
        model->setQuery("SELECT * FROM vehicule  ORDER BY marque DESC;");
        model->setHeaderData(0, Qt::Horizontal, QObject::tr("ID Vehicule"));
        model->setHeaderData(1, Qt::Horizontal, QObject::tr("Marque"));
        model->setHeaderData(2, Qt::Horizontal, QObject::tr("Modele"));
        model->setHeaderData(3, Qt::Horizontal, QObject::tr("Matricule"));
        model->setHeaderData(4, Qt::Horizontal, QObject::tr("Date Enregistrement"));
        model->setHeaderData(5, Qt::Horizontal, QObject::tr("ID Livreur"));
    }
    return model ;
}

vehicule* vehicule::readvehicule(QString val)
{
    QSqlQuery query;
    query.prepare("SELECT * FROM vehicule WHERE idv = :id");
    query.bindValue(":id", val);

    if(query.exec() && query.next())
    {
        setIdv(query.value("idv").toInt());
        setMarque(query.value("marque").toString());
        setModele(query.value("modele").toString());
        setMatricule(query.value("matricule").toString());

        QString dateStr = query.value("date_enregistrement").toString();
        setDateEnregistrement(parseDate(dateStr));

        setIdlivreur(query.value("idlivreur").toInt());
    }

    return this;
}




