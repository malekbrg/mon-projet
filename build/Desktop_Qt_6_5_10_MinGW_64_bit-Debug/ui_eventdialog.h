/********************************************************************************
** Form generated from reading UI file 'eventdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.5.10
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_EVENTDIALOG_H
#define UI_EVENTDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCalendarWidget>
#include <QtWidgets/QDialog>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_EventDialog
{
public:
    QCalendarWidget *calendarWidget;
    QListWidget *eventListWidget;
    QPushButton *pushButton_addEvent;
    QPushButton *pushButton_deleteEvent;

    void setupUi(QDialog *EventDialog)
    {
        if (EventDialog->objectName().isEmpty())
            EventDialog->setObjectName("EventDialog");
        EventDialog->resize(764, 366);
        calendarWidget = new QCalendarWidget(EventDialog);
        calendarWidget->setObjectName("calendarWidget");
        calendarWidget->setGeometry(QRect(10, 10, 421, 301));
        eventListWidget = new QListWidget(EventDialog);
        eventListWidget->setObjectName("eventListWidget");
        eventListWidget->setGeometry(QRect(440, 10, 311, 301));
        eventListWidget->setStyleSheet(QString::fromUtf8("QListWidget {\n"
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
        pushButton_addEvent = new QPushButton(EventDialog);
        pushButton_addEvent->setObjectName("pushButton_addEvent");
        pushButton_addEvent->setGeometry(QRect(10, 320, 361, 41));
        pushButton_addEvent->setStyleSheet(QString::fromUtf8("/* QPushButton */\n"
"QPushButton {\n"
"    background-color: #3498db;    /* Blue button */\n"
"    color: white;                 /* White text */\n"
"    border-radius: 8px;           /* Rounded corners */\n"
"    padding: 6px 12px;            /* Vertical & horizontal padding */\n"
"    font-weight: bold;\n"
"    border: 2px solid #2980b9;    /* Slight border for depth */\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #5dade2;    /* Lighter blue on hover */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #2e86c1;    /* Darker blue when clicked */\n"
"}"));
        pushButton_deleteEvent = new QPushButton(EventDialog);
        pushButton_deleteEvent->setObjectName("pushButton_deleteEvent");
        pushButton_deleteEvent->setGeometry(QRect(380, 320, 371, 41));
        pushButton_deleteEvent->setStyleSheet(QString::fromUtf8("/* QPushButton */\n"
"QPushButton {\n"
"    background-color: #3498db;    /* Blue button */\n"
"    color: white;                 /* White text */\n"
"    border-radius: 8px;           /* Rounded corners */\n"
"    padding: 6px 12px;            /* Vertical & horizontal padding */\n"
"    font-weight: bold;\n"
"    border: 2px solid #2980b9;    /* Slight border for depth */\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #5dade2;    /* Lighter blue on hover */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #2e86c1;    /* Darker blue when clicked */\n"
"}"));

        retranslateUi(EventDialog);

        QMetaObject::connectSlotsByName(EventDialog);
    } // setupUi

    void retranslateUi(QDialog *EventDialog)
    {
        EventDialog->setWindowTitle(QCoreApplication::translate("EventDialog", "Dialog", nullptr));
        pushButton_addEvent->setText(QCoreApplication::translate("EventDialog", "Add Event", nullptr));
        pushButton_deleteEvent->setText(QCoreApplication::translate("EventDialog", "Delete Event", nullptr));
    } // retranslateUi

};

namespace Ui {
    class EventDialog: public Ui_EventDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_EVENTDIALOG_H
