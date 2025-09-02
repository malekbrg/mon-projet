/********************************************************************************
** Form generated from reading UI file 'statvehicule.ui'
**
** Created by: Qt User Interface Compiler version 6.5.10
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_STATVEHICULE_H
#define UI_STATVEHICULE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_statvehicule
{
public:
    QLabel *label;
    QPushButton *pushButton;

    void setupUi(QDialog *statvehicule)
    {
        if (statvehicule->objectName().isEmpty())
            statvehicule->setObjectName("statvehicule");
        statvehicule->resize(932, 597);
        label = new QLabel(statvehicule);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 10, 901, 531));
        pushButton = new QPushButton(statvehicule);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(830, 560, 80, 24));

        retranslateUi(statvehicule);

        QMetaObject::connectSlotsByName(statvehicule);
    } // setupUi

    void retranslateUi(QDialog *statvehicule)
    {
        statvehicule->setWindowTitle(QCoreApplication::translate("statvehicule", "Dialog", nullptr));
        label->setText(QString());
        pushButton->setText(QCoreApplication::translate("statvehicule", "Close", nullptr));
    } // retranslateUi

};

namespace Ui {
    class statvehicule: public Ui_statvehicule {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_STATVEHICULE_H
