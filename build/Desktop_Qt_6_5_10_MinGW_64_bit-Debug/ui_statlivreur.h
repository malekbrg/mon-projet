/********************************************************************************
** Form generated from reading UI file 'statlivreur.ui'
**
** Created by: Qt User Interface Compiler version 6.5.10
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_STATLIVREUR_H
#define UI_STATLIVREUR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_statlivreur
{
public:
    QPushButton *pushButton;
    QLabel *label;

    void setupUi(QDialog *statlivreur)
    {
        if (statlivreur->objectName().isEmpty())
            statlivreur->setObjectName("statlivreur");
        statlivreur->resize(929, 598);
        pushButton = new QPushButton(statlivreur);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(830, 560, 80, 24));
        label = new QLabel(statlivreur);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 10, 901, 531));

        retranslateUi(statlivreur);

        QMetaObject::connectSlotsByName(statlivreur);
    } // setupUi

    void retranslateUi(QDialog *statlivreur)
    {
        statlivreur->setWindowTitle(QCoreApplication::translate("statlivreur", "Dialog", nullptr));
        pushButton->setText(QCoreApplication::translate("statlivreur", "Close", nullptr));
        label->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class statlivreur: public Ui_statlivreur {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_STATLIVREUR_H
