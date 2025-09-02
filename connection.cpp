#include "connection.h"
#include <QSqlDatabase>
#include <QSqlError>
#include <QSqlQuery>
connection::connection()
{

}
bool connection::createconnect()
{bool test=false;
    QSqlDatabase db = QSqlDatabase::addDatabase("QODBC");
    db.setDatabaseName("qtdb");//inserer le nom de la source de données ODBC
    db.setUserName("malek123");//inserer nom de l'utilisateur
    db.setPassword("malek123");//inserer mot de passe de cet utilisateur

    if (db.open())
        test=true;

    return  test;
}
