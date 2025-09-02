/********************************************************************************
** Form generated from reading UI file 'statlivreurvehiculelinechart.ui'
**
** Created by: Qt User Interface Compiler version 6.5.10
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_STATLIVREURVEHICULELINECHART_H
#define UI_STATLIVREURVEHICULELINECHART_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListWidget>

QT_BEGIN_NAMESPACE

class Ui_StatLivreurVehiculeLineChart
{
public:
    QListWidget *listWidgetLivreurs;
    QLabel *labelChart;

    void setupUi(QDialog *StatLivreurVehiculeLineChart)
    {
        if (StatLivreurVehiculeLineChart->objectName().isEmpty())
            StatLivreurVehiculeLineChart->setObjectName("StatLivreurVehiculeLineChart");
        StatLivreurVehiculeLineChart->resize(1041, 618);
        listWidgetLivreurs = new QListWidget(StatLivreurVehiculeLineChart);
        listWidgetLivreurs->setObjectName("listWidgetLivreurs");
        listWidgetLivreurs->setGeometry(QRect(730, 10, 301, 601));
        listWidgetLivreurs->setStyleSheet(QString::fromUtf8("QListWidget {\n"
"    background: transparent;   /* Make background transparent */\n"
"    border: none;              /* Remove border */\n"
"}\n"
"\n"
"QListWidget::item {\n"
"    color: blue;               /* Text color for each item */\n"
"}\n"
"\n"
"QListWidget::item:selected {\n"
"    background: rgba(0, 0, 255, 50); /* Light blue selection */\n"
"    color: blue;\n"
"}\n"
"\n"
"QListWidget::item:hover {\n"
"    background: rgba(0, 0, 255, 20); /* Optional: subtle hover effect */\n"
"}\n"
""));
        labelChart = new QLabel(StatLivreurVehiculeLineChart);
        labelChart->setObjectName("labelChart");
        labelChart->setGeometry(QRect(10, 10, 711, 591));

        retranslateUi(StatLivreurVehiculeLineChart);

        QMetaObject::connectSlotsByName(StatLivreurVehiculeLineChart);
    } // setupUi

    void retranslateUi(QDialog *StatLivreurVehiculeLineChart)
    {
        StatLivreurVehiculeLineChart->setWindowTitle(QCoreApplication::translate("StatLivreurVehiculeLineChart", "Dialog", nullptr));
        labelChart->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class StatLivreurVehiculeLineChart: public Ui_StatLivreurVehiculeLineChart {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_STATLIVREURVEHICULELINECHART_H
