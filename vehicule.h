#ifndef VEHICULE_H
#define VEHICULE_H

#include <QString>
#include <QSqlQuery>
#include <QSqlQueryModel>
#include <QDate>

class vehicule
{
private:
    int idv,idlivreur;
    QDate date_enregistrement;
    QString marque,modele,matricule;

public:
    vehicule();
    vehicule(int,QString,QString,QString,QDate,int);

    // Getters
    int getIdv() const;
    int getIdlivreur() const;
    QDate getDateEnregistrement() const;
    QString getMarque() const;
    QString getModele() const;
    QString getMatricule() const;

    // Setters
    void setIdv(int);
    void setIdlivreur(int);
    void setDateEnregistrement(QDate);
    void setMarque(QString);
    void setModele(QString);
    void setMatricule(QString);

    //Crud
    bool Ajouter();
    QSqlQueryModel* afficher();
    bool Supprime(int);
    bool modifier();

    /*Statistique*/
    int statistique1();
    int statistique2();

    /*Recherche*/
    QSqlQueryModel *afficher_marque(QString ch);
    QSqlQueryModel *afficher_matricule(QString ch);
    QSqlQueryModel *afficher_modele(QString ch);

    /*Tri*/
    QSqlQueryModel *afficher_choix(QString choix);

    /*PDF*/
    vehicule* readvehicule(QString val);


};

#endif // VEHICULE_H
