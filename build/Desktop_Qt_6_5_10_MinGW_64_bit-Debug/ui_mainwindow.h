/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.5.10
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableView>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QListWidget *listWidget;
    QStackedWidget *stackedWidget;
    QWidget *Vehicule;
    QTableView *tableView;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout;
    QLineEdit *idv;
    QLineEdit *marque;
    QLineEdit *modele;
    QLineEdit *matricule;
    QComboBox *idlivreur;
    QLabel *label;
    QDateEdit *dateEdit;
    QWidget *layoutWidget1;
    QHBoxLayout *horizontalLayout;
    QPushButton *ajouter;
    QPushButton *modifier;
    QPushButton *pushButton;
    QPushButton *pushButton_rech;
    QComboBox *comboBox_rech;
    QLabel *label_2;
    QLineEdit *lineEdit;
    QPushButton *pushButton_2;
    QLabel *label_3;
    QComboBox *comboBox_tri;
    QPushButton *pushButton_pdf;
    QLineEdit *lineEdit_pdf;
    QPushButton *pushButton_5;
    QWidget *livreur;
    QWidget *layoutWidget_3;
    QVBoxLayout *verticalLayout_2;
    QLineEdit *idl;
    QLineEdit *nom;
    QLineEdit *prenom;
    QLineEdit *email;
    QLineEdit *num;
    QLabel *label_6;
    QDateEdit *dateEdit_2;
    QPushButton *pushButton_refresh;
    QPushButton *pushButton_rech_2;
    QPushButton *pushButton_pdf_2;
    QLineEdit *lineEdit_pdf_2;
    QLabel *label_5;
    QPushButton *pushButton_4;
    QComboBox *comboBox_rech_2;
    QComboBox *comboBox_tri_2;
    QLineEdit *lineEdit_rech_2;
    QWidget *layoutWidget_2;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *ajouter_2;
    QPushButton *modifier_2;
    QTableView *tableView_2;
    QLabel *label_4;
    QPushButton *pushButton_3;
    QLabel *label_7;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1156, 708);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        listWidget = new QListWidget(centralwidget);
        new QListWidgetItem(listWidget);
        new QListWidgetItem(listWidget);
        listWidget->setObjectName("listWidget");
        listWidget->setGeometry(QRect(20, 300, 151, 81));
        listWidget->setStyleSheet(QString::fromUtf8("/* QListWidget with white rows */\n"
"QListWidget {\n"
"    background-color: white;       /* Background of the widget */\n"
"    border: 2px solid #3498db;     /* Blue border */\n"
"    border-radius: 6px;\n"
"    padding: 4px;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QListWidget::item {\n"
"    background-color: white;       /* Each row is white */\n"
"    color: #3498db;                /* Blue text for livreur names */\n"
"    padding: 6px 8px;\n"
"    border-bottom: 1px solid #dcdcdc; /* Subtle separation between rows */\n"
"}\n"
"\n"
"QListWidget::item:selected {\n"
"    background-color: #5dade2;     /* Blue selection */\n"
"    color: white;                  /* White text when selected */\n"
"}\n"
"\n"
"QListWidget::item:hover {\n"
"    background-color: rgba(52, 152, 219, 30); /* Slight blue hover effect */\n"
"}\n"
""));
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setGeometry(QRect(200, 30, 951, 631));
        stackedWidget->setStyleSheet(QString::fromUtf8("QStackedWidget {\n"
"    background-color: transparent;\n"
"    border: none;\n"
"}"));
        Vehicule = new QWidget();
        Vehicule->setObjectName("Vehicule");
        Vehicule->setStyleSheet(QString::fromUtf8("QWidget {\n"
"    background-color: transparent;\n"
"}"));
        tableView = new QTableView(Vehicule);
        tableView->setObjectName("tableView");
        tableView->setGeometry(QRect(320, 40, 611, 381));
        tableView->setStyleSheet(QString::fromUtf8("/* QTableView rows with white background */\n"
"QTableView {\n"
"    background-color: white;                  /* Rows background */\n"
"    gridline-color: #dcdcdc;                  /* Light gray grid lines */\n"
"    border: 1px solid #3498db;                /* Blue border around table */\n"
"    selection-background-color: #5dade2;      /* Blue selection highlight */\n"
"    selection-color: white;                    /* White text when selected */\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QHeaderView::section {\n"
"    background-color: #3498db;   /* Header background */\n"
"    color: white;                /* Header text color */\n"
"    padding: 4px;\n"
"    border: none;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QTableView::item {\n"
"    background-color: white;      /* Ensures each row is white */\n"
"    border-bottom: 1px solid #dcdcdc; /* subtle row separation */\n"
"}\n"
"\n"
"QTableView::item:selected {\n"
"    background-color: #5dade2;    /* Keep selection highlight */\n"
"    color: white;\n"
"}\n"
""));
        layoutWidget = new QWidget(Vehicule);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(60, 120, 221, 232));
        verticalLayout = new QVBoxLayout(layoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        idv = new QLineEdit(layoutWidget);
        idv->setObjectName("idv");
        idv->setStyleSheet(QString::fromUtf8("/* QLineEdit */\n"
"QLineEdit {\n"
"    background-color: rgba(255, 255, 255, 200); /* Slightly transparent white */\n"
"    border: 2px solid #3498db;                  /* Blue border */\n"
"    border-radius: 6px;\n"
"    padding: 4px 8px;\n"
"    selection-background-color: #5dade2;        /* Highlight text in blue */\n"
"    color: #2c3e50;                             /* Dark text color */\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 2px solid #2980b9;                  /* Darker blue when focused */\n"
"}"));

        verticalLayout->addWidget(idv);

        marque = new QLineEdit(layoutWidget);
        marque->setObjectName("marque");
        marque->setStyleSheet(QString::fromUtf8("/* QLineEdit */\n"
"QLineEdit {\n"
"    background-color: rgba(255, 255, 255, 200); /* Slightly transparent white */\n"
"    border: 2px solid #3498db;                  /* Blue border */\n"
"    border-radius: 6px;\n"
"    padding: 4px 8px;\n"
"    selection-background-color: #5dade2;        /* Highlight text in blue */\n"
"    color: #2c3e50;                             /* Dark text color */\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 2px solid #2980b9;                  /* Darker blue when focused */\n"
"}"));

        verticalLayout->addWidget(marque);

        modele = new QLineEdit(layoutWidget);
        modele->setObjectName("modele");
        modele->setStyleSheet(QString::fromUtf8("/* QLineEdit */\n"
"QLineEdit {\n"
"    background-color: rgba(255, 255, 255, 200); /* Slightly transparent white */\n"
"    border: 2px solid #3498db;                  /* Blue border */\n"
"    border-radius: 6px;\n"
"    padding: 4px 8px;\n"
"    selection-background-color: #5dade2;        /* Highlight text in blue */\n"
"    color: #2c3e50;                             /* Dark text color */\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 2px solid #2980b9;                  /* Darker blue when focused */\n"
"}"));

        verticalLayout->addWidget(modele);

        matricule = new QLineEdit(layoutWidget);
        matricule->setObjectName("matricule");
        matricule->setStyleSheet(QString::fromUtf8("/* QLineEdit */\n"
"QLineEdit {\n"
"    background-color: rgba(255, 255, 255, 200); /* Slightly transparent white */\n"
"    border: 2px solid #3498db;                  /* Blue border */\n"
"    border-radius: 6px;\n"
"    padding: 4px 8px;\n"
"    selection-background-color: #5dade2;        /* Highlight text in blue */\n"
"    color: #2c3e50;                             /* Dark text color */\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 2px solid #2980b9;                  /* Darker blue when focused */\n"
"}"));

        verticalLayout->addWidget(matricule);

        idlivreur = new QComboBox(layoutWidget);
        idlivreur->setObjectName("idlivreur");
        idlivreur->setStyleSheet(QString::fromUtf8("QComboBox {\n"
"    border: 1px solid #ccc; /* Border color */\n"
"    border-radius: 5px; /* Rounded corners */\n"
"    padding: 5px; /* Space inside the combo box */\n"
"    background-color: white; /* Background color */\n"
"    selection-background-color: lightblue; /* Background color of selected item */\n"
"    selection-color: black; /* Text color of selected item */\n"
"     /* Minimum width of the combo box */\n"
"}\n"
"\n"
"QComboBox::drop-down {\n"
"    border: none; /* Remove the default dropdown button border */\n"
"    subcontrol-origin: padding; /* Position of the dropdown button */\n"
"    subcontrol-position: right; /* Position of the dropdown button */\n"
"    background-color: transparent; /* Background color of the dropdown button */\n"
"}\n"
"\n"
"QComboBox::down-arrow {\n"
"    image: url(down_arrow.png); /* Replace with your arrow image */\n"
"    width: 12px; /* Width of the arrow image */\n"
"    height: 12px; /* Height of the arrow image */\n"
"}\n"
"\n"
"QComboBox::down-arrow:on {\n"
""
                        "    top: 1px; /* Adjust the position when the dropdown is active */\n"
"}\n"
"\n"
"QComboBox QAbstractItemView {\n"
"    border: 1px solid #ccc; /* Border color of the dropdown list */\n"
"    background-color: white; /* Background color of the dropdown list */\n"
"    selection-background-color: lightblue; /* Background color of selected item */\n"
"    selection-color: black; /* Text color of selected item */\n"
"    outline: none; /* Remove focus border */\n"
"}\n"
"\n"
"QComboBox QAbstractItemView::item {\n"
"    padding: 5px; /* Space around each item in the dropdown list */\n"
"}\n"
"\n"
"QComboBox QAbstractItemView::item:selected {\n"
"    background-color: lightblue; /* Background color of selected item in the dropdown list */\n"
"}"));

        verticalLayout->addWidget(idlivreur);

        label = new QLabel(layoutWidget);
        label->setObjectName("label");
        label->setStyleSheet(QString::fromUtf8("font: 75 italic 12pt \"Georgia\";\n"
"color:black;"));

        verticalLayout->addWidget(label);

        dateEdit = new QDateEdit(layoutWidget);
        dateEdit->setObjectName("dateEdit");

        verticalLayout->addWidget(dateEdit);

        layoutWidget1 = new QWidget(Vehicule);
        layoutWidget1->setObjectName("layoutWidget1");
        layoutWidget1->setGeometry(QRect(65, 360, 211, 46));
        horizontalLayout = new QHBoxLayout(layoutWidget1);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        ajouter = new QPushButton(layoutWidget1);
        ajouter->setObjectName("ajouter");
        ajouter->setStyleSheet(QString::fromUtf8("/* QPushButton */\n"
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

        horizontalLayout->addWidget(ajouter);

        modifier = new QPushButton(layoutWidget1);
        modifier->setObjectName("modifier");
        modifier->setStyleSheet(QString::fromUtf8("/* QPushButton */\n"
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

        horizontalLayout->addWidget(modifier);

        pushButton = new QPushButton(Vehicule);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(745, 532, 151, 31));
        pushButton->setStyleSheet(QString::fromUtf8("/* QPushButton */\n"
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
        pushButton_rech = new QPushButton(Vehicule);
        pushButton_rech->setObjectName("pushButton_rech");
        pushButton_rech->setGeometry(QRect(745, 495, 151, 31));
        pushButton_rech->setStyleSheet(QString::fromUtf8("/* QPushButton */\n"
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
        comboBox_rech = new QComboBox(Vehicule);
        comboBox_rech->addItem(QString());
        comboBox_rech->addItem(QString());
        comboBox_rech->addItem(QString());
        comboBox_rech->setObjectName("comboBox_rech");
        comboBox_rech->setGeometry(QRect(465, 493, 111, 31));
        comboBox_rech->setStyleSheet(QString::fromUtf8("QComboBox {\n"
"    border: 1px solid #ccc; /* Border color */\n"
"    border-radius: 5px; /* Rounded corners */\n"
"    padding: 5px; /* Space inside the combo box */\n"
"    background-color: white; /* Background color */\n"
"    selection-background-color: lightblue; /* Background color of selected item */\n"
"    selection-color: black; /* Text color of selected item */\n"
"     /* Minimum width of the combo box */\n"
"}\n"
"\n"
"QComboBox::drop-down {\n"
"    border: none; /* Remove the default dropdown button border */\n"
"    subcontrol-origin: padding; /* Position of the dropdown button */\n"
"    subcontrol-position: right; /* Position of the dropdown button */\n"
"    background-color: transparent; /* Background color of the dropdown button */\n"
"}\n"
"\n"
"QComboBox::down-arrow {\n"
"    image: url(down_arrow.png); /* Replace with your arrow image */\n"
"    width: 12px; /* Width of the arrow image */\n"
"    height: 12px; /* Height of the arrow image */\n"
"}\n"
"\n"
"QComboBox::down-arrow:on {\n"
""
                        "    top: 1px; /* Adjust the position when the dropdown is active */\n"
"}\n"
"\n"
"QComboBox QAbstractItemView {\n"
"    border: 1px solid #ccc; /* Border color of the dropdown list */\n"
"    background-color: white; /* Background color of the dropdown list */\n"
"    selection-background-color: lightblue; /* Background color of selected item */\n"
"    selection-color: black; /* Text color of selected item */\n"
"    outline: none; /* Remove focus border */\n"
"}\n"
"\n"
"QComboBox QAbstractItemView::item {\n"
"    padding: 5px; /* Space around each item in the dropdown list */\n"
"}\n"
"\n"
"QComboBox QAbstractItemView::item:selected {\n"
"    background-color: lightblue; /* Background color of selected item in the dropdown list */\n"
"}"));
        label_2 = new QLabel(Vehicule);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(339, 499, 121, 20));
        label_2->setStyleSheet(QString::fromUtf8("font: 75 italic 12pt \"Georgia\";\n"
"color:black;"));
        lineEdit = new QLineEdit(Vehicule);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setGeometry(QRect(580, 494, 162, 31));
        lineEdit->setStyleSheet(QString::fromUtf8("/* QLineEdit */\n"
"QLineEdit {\n"
"    background-color: rgba(255, 255, 255, 200); /* Slightly transparent white */\n"
"    border: 2px solid #3498db;                  /* Blue border */\n"
"    border-radius: 6px;\n"
"    padding: 4px 8px;\n"
"    selection-background-color: #5dade2;        /* Highlight text in blue */\n"
"    color: #2c3e50;                             /* Dark text color */\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 2px solid #2980b9;                  /* Darker blue when focused */\n"
"}"));
        pushButton_2 = new QPushButton(Vehicule);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(770, 430, 161, 41));
        pushButton_2->setStyleSheet(QString::fromUtf8("/* QPushButton */\n"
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
        label_3 = new QLabel(Vehicule);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(400, 540, 51, 20));
        label_3->setStyleSheet(QString::fromUtf8("font: 75 italic 12pt \"Georgia\";\n"
"color:black;"));
        comboBox_tri = new QComboBox(Vehicule);
        comboBox_tri->addItem(QString());
        comboBox_tri->addItem(QString());
        comboBox_tri->addItem(QString());
        comboBox_tri->addItem(QString());
        comboBox_tri->addItem(QString());
        comboBox_tri->addItem(QString());
        comboBox_tri->setObjectName("comboBox_tri");
        comboBox_tri->setGeometry(QRect(470, 532, 271, 31));
        comboBox_tri->setStyleSheet(QString::fromUtf8("QComboBox {\n"
"    border: 1px solid #ccc; /* Border color */\n"
"    border-radius: 5px; /* Rounded corners */\n"
"    padding: 5px; /* Space inside the combo box */\n"
"    background-color: white; /* Background color */\n"
"    selection-background-color: lightblue; /* Background color of selected item */\n"
"    selection-color: black; /* Text color of selected item */\n"
"     /* Minimum width of the combo box */\n"
"}\n"
"\n"
"QComboBox::drop-down {\n"
"    border: none; /* Remove the default dropdown button border */\n"
"    subcontrol-origin: padding; /* Position of the dropdown button */\n"
"    subcontrol-position: right; /* Position of the dropdown button */\n"
"    background-color: transparent; /* Background color of the dropdown button */\n"
"}\n"
"\n"
"QComboBox::down-arrow {\n"
"    image: url(down_arrow.png); /* Replace with your arrow image */\n"
"    width: 12px; /* Width of the arrow image */\n"
"    height: 12px; /* Height of the arrow image */\n"
"}\n"
"\n"
"QComboBox::down-arrow:on {\n"
""
                        "    top: 1px; /* Adjust the position when the dropdown is active */\n"
"}\n"
"\n"
"QComboBox QAbstractItemView {\n"
"    border: 1px solid #ccc; /* Border color of the dropdown list */\n"
"    background-color: white; /* Background color of the dropdown list */\n"
"    selection-background-color: lightblue; /* Background color of selected item */\n"
"    selection-color: black; /* Text color of selected item */\n"
"    outline: none; /* Remove focus border */\n"
"}\n"
"\n"
"QComboBox QAbstractItemView::item {\n"
"    padding: 5px; /* Space around each item in the dropdown list */\n"
"}\n"
"\n"
"QComboBox QAbstractItemView::item:selected {\n"
"    background-color: lightblue; /* Background color of selected item in the dropdown list */\n"
"}"));
        pushButton_pdf = new QPushButton(Vehicule);
        pushButton_pdf->setObjectName("pushButton_pdf");
        pushButton_pdf->setGeometry(QRect(680, 570, 151, 31));
        pushButton_pdf->setStyleSheet(QString::fromUtf8("/* QPushButton */\n"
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
        lineEdit_pdf = new QLineEdit(Vehicule);
        lineEdit_pdf->setObjectName("lineEdit_pdf");
        lineEdit_pdf->setGeometry(QRect(510, 570, 162, 31));
        lineEdit_pdf->setStyleSheet(QString::fromUtf8("/* QLineEdit */\n"
"QLineEdit {\n"
"    background-color: rgba(255, 255, 255, 200); /* Slightly transparent white */\n"
"    border: 2px solid #3498db;                  /* Blue border */\n"
"    border-radius: 6px;\n"
"    padding: 4px 8px;\n"
"    selection-background-color: #5dade2;        /* Highlight text in blue */\n"
"    color: #2c3e50;                             /* Dark text color */\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 2px solid #2980b9;                  /* Darker blue when focused */\n"
"}"));
        pushButton_5 = new QPushButton(Vehicule);
        pushButton_5->setObjectName("pushButton_5");
        pushButton_5->setGeometry(QRect(80, 500, 181, 41));
        pushButton_5->setStyleSheet(QString::fromUtf8("/* QPushButton */\n"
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
        stackedWidget->addWidget(Vehicule);
        livreur = new QWidget();
        livreur->setObjectName("livreur");
        livreur->setStyleSheet(QString::fromUtf8("QWidget {\n"
"    background-color: transparent;\n"
"}"));
        layoutWidget_3 = new QWidget(livreur);
        layoutWidget_3->setObjectName("layoutWidget_3");
        layoutWidget_3->setGeometry(QRect(50, 110, 221, 232));
        verticalLayout_2 = new QVBoxLayout(layoutWidget_3);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        idl = new QLineEdit(layoutWidget_3);
        idl->setObjectName("idl");
        idl->setStyleSheet(QString::fromUtf8("/* QLineEdit */\n"
"QLineEdit {\n"
"    background-color: rgba(255, 255, 255, 200); /* Slightly transparent white */\n"
"    border: 2px solid #3498db;                  /* Blue border */\n"
"    border-radius: 6px;\n"
"    padding: 4px 8px;\n"
"    selection-background-color: #5dade2;        /* Highlight text in blue */\n"
"    color: #2c3e50;                             /* Dark text color */\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 2px solid #2980b9;                  /* Darker blue when focused */\n"
"}"));

        verticalLayout_2->addWidget(idl);

        nom = new QLineEdit(layoutWidget_3);
        nom->setObjectName("nom");
        nom->setStyleSheet(QString::fromUtf8("/* QLineEdit */\n"
"QLineEdit {\n"
"    background-color: rgba(255, 255, 255, 200); /* Slightly transparent white */\n"
"    border: 2px solid #3498db;                  /* Blue border */\n"
"    border-radius: 6px;\n"
"    padding: 4px 8px;\n"
"    selection-background-color: #5dade2;        /* Highlight text in blue */\n"
"    color: #2c3e50;                             /* Dark text color */\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 2px solid #2980b9;                  /* Darker blue when focused */\n"
"}"));

        verticalLayout_2->addWidget(nom);

        prenom = new QLineEdit(layoutWidget_3);
        prenom->setObjectName("prenom");
        prenom->setStyleSheet(QString::fromUtf8("/* QLineEdit */\n"
"QLineEdit {\n"
"    background-color: rgba(255, 255, 255, 200); /* Slightly transparent white */\n"
"    border: 2px solid #3498db;                  /* Blue border */\n"
"    border-radius: 6px;\n"
"    padding: 4px 8px;\n"
"    selection-background-color: #5dade2;        /* Highlight text in blue */\n"
"    color: #2c3e50;                             /* Dark text color */\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 2px solid #2980b9;                  /* Darker blue when focused */\n"
"}"));

        verticalLayout_2->addWidget(prenom);

        email = new QLineEdit(layoutWidget_3);
        email->setObjectName("email");
        email->setStyleSheet(QString::fromUtf8("/* QLineEdit */\n"
"QLineEdit {\n"
"    background-color: rgba(255, 255, 255, 200); /* Slightly transparent white */\n"
"    border: 2px solid #3498db;                  /* Blue border */\n"
"    border-radius: 6px;\n"
"    padding: 4px 8px;\n"
"    selection-background-color: #5dade2;        /* Highlight text in blue */\n"
"    color: #2c3e50;                             /* Dark text color */\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 2px solid #2980b9;                  /* Darker blue when focused */\n"
"}"));

        verticalLayout_2->addWidget(email);

        num = new QLineEdit(layoutWidget_3);
        num->setObjectName("num");
        num->setStyleSheet(QString::fromUtf8("/* QLineEdit */\n"
"QLineEdit {\n"
"    background-color: rgba(255, 255, 255, 200); /* Slightly transparent white */\n"
"    border: 2px solid #3498db;                  /* Blue border */\n"
"    border-radius: 6px;\n"
"    padding: 4px 8px;\n"
"    selection-background-color: #5dade2;        /* Highlight text in blue */\n"
"    color: #2c3e50;                             /* Dark text color */\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 2px solid #2980b9;                  /* Darker blue when focused */\n"
"}"));

        verticalLayout_2->addWidget(num);

        label_6 = new QLabel(layoutWidget_3);
        label_6->setObjectName("label_6");
        label_6->setStyleSheet(QString::fromUtf8("font: 75 italic 12pt \"Georgia\";\n"
"color:black;"));

        verticalLayout_2->addWidget(label_6);

        dateEdit_2 = new QDateEdit(layoutWidget_3);
        dateEdit_2->setObjectName("dateEdit_2");

        verticalLayout_2->addWidget(dateEdit_2);

        pushButton_refresh = new QPushButton(livreur);
        pushButton_refresh->setObjectName("pushButton_refresh");
        pushButton_refresh->setGeometry(QRect(760, 420, 161, 41));
        pushButton_refresh->setStyleSheet(QString::fromUtf8("/* QPushButton */\n"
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
        pushButton_rech_2 = new QPushButton(livreur);
        pushButton_rech_2->setObjectName("pushButton_rech_2");
        pushButton_rech_2->setGeometry(QRect(735, 485, 151, 31));
        pushButton_rech_2->setStyleSheet(QString::fromUtf8("/* QPushButton */\n"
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
        pushButton_pdf_2 = new QPushButton(livreur);
        pushButton_pdf_2->setObjectName("pushButton_pdf_2");
        pushButton_pdf_2->setGeometry(QRect(670, 560, 151, 31));
        pushButton_pdf_2->setStyleSheet(QString::fromUtf8("/* QPushButton */\n"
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
        lineEdit_pdf_2 = new QLineEdit(livreur);
        lineEdit_pdf_2->setObjectName("lineEdit_pdf_2");
        lineEdit_pdf_2->setGeometry(QRect(500, 560, 162, 31));
        lineEdit_pdf_2->setStyleSheet(QString::fromUtf8("/* QLineEdit */\n"
"QLineEdit {\n"
"    background-color: rgba(255, 255, 255, 200); /* Slightly transparent white */\n"
"    border: 2px solid #3498db;                  /* Blue border */\n"
"    border-radius: 6px;\n"
"    padding: 4px 8px;\n"
"    selection-background-color: #5dade2;        /* Highlight text in blue */\n"
"    color: #2c3e50;                             /* Dark text color */\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 2px solid #2980b9;                  /* Darker blue when focused */\n"
"}"));
        label_5 = new QLabel(livreur);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(400, 528, 51, 20));
        label_5->setStyleSheet(QString::fromUtf8("font: 75 italic 12pt \"Georgia\";\n"
"color:black;"));
        pushButton_4 = new QPushButton(livreur);
        pushButton_4->setObjectName("pushButton_4");
        pushButton_4->setGeometry(QRect(735, 522, 151, 31));
        pushButton_4->setStyleSheet(QString::fromUtf8("/* QPushButton */\n"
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
        comboBox_rech_2 = new QComboBox(livreur);
        comboBox_rech_2->addItem(QString());
        comboBox_rech_2->addItem(QString());
        comboBox_rech_2->addItem(QString());
        comboBox_rech_2->setObjectName("comboBox_rech_2");
        comboBox_rech_2->setGeometry(QRect(455, 483, 111, 31));
        comboBox_rech_2->setStyleSheet(QString::fromUtf8("QComboBox {\n"
"    border: 1px solid #ccc; /* Border color */\n"
"    border-radius: 5px; /* Rounded corners */\n"
"    padding: 5px; /* Space inside the combo box */\n"
"    background-color: white; /* Background color */\n"
"    selection-background-color: lightblue; /* Background color of selected item */\n"
"    selection-color: black; /* Text color of selected item */\n"
"     /* Minimum width of the combo box */\n"
"}\n"
"\n"
"QComboBox::drop-down {\n"
"    border: none; /* Remove the default dropdown button border */\n"
"    subcontrol-origin: padding; /* Position of the dropdown button */\n"
"    subcontrol-position: right; /* Position of the dropdown button */\n"
"    background-color: transparent; /* Background color of the dropdown button */\n"
"}\n"
"\n"
"QComboBox::down-arrow {\n"
"    image: url(down_arrow.png); /* Replace with your arrow image */\n"
"    width: 12px; /* Width of the arrow image */\n"
"    height: 12px; /* Height of the arrow image */\n"
"}\n"
"\n"
"QComboBox::down-arrow:on {\n"
""
                        "    top: 1px; /* Adjust the position when the dropdown is active */\n"
"}\n"
"\n"
"QComboBox QAbstractItemView {\n"
"    border: 1px solid #ccc; /* Border color of the dropdown list */\n"
"    background-color: white; /* Background color of the dropdown list */\n"
"    selection-background-color: lightblue; /* Background color of selected item */\n"
"    selection-color: black; /* Text color of selected item */\n"
"    outline: none; /* Remove focus border */\n"
"}\n"
"\n"
"QComboBox QAbstractItemView::item {\n"
"    padding: 5px; /* Space around each item in the dropdown list */\n"
"}\n"
"\n"
"QComboBox QAbstractItemView::item:selected {\n"
"    background-color: lightblue; /* Background color of selected item in the dropdown list */\n"
"}"));
        comboBox_tri_2 = new QComboBox(livreur);
        comboBox_tri_2->addItem(QString());
        comboBox_tri_2->addItem(QString());
        comboBox_tri_2->addItem(QString());
        comboBox_tri_2->addItem(QString());
        comboBox_tri_2->addItem(QString());
        comboBox_tri_2->addItem(QString());
        comboBox_tri_2->setObjectName("comboBox_tri_2");
        comboBox_tri_2->setGeometry(QRect(460, 522, 271, 31));
        comboBox_tri_2->setStyleSheet(QString::fromUtf8("QComboBox {\n"
"    border: 1px solid #ccc; /* Border color */\n"
"    border-radius: 5px; /* Rounded corners */\n"
"    padding: 5px; /* Space inside the combo box */\n"
"    background-color: white; /* Background color */\n"
"    selection-background-color: lightblue; /* Background color of selected item */\n"
"    selection-color: black; /* Text color of selected item */\n"
"     /* Minimum width of the combo box */\n"
"}\n"
"\n"
"QComboBox::drop-down {\n"
"    border: none; /* Remove the default dropdown button border */\n"
"    subcontrol-origin: padding; /* Position of the dropdown button */\n"
"    subcontrol-position: right; /* Position of the dropdown button */\n"
"    background-color: transparent; /* Background color of the dropdown button */\n"
"}\n"
"\n"
"QComboBox::down-arrow {\n"
"    image: url(down_arrow.png); /* Replace with your arrow image */\n"
"    width: 12px; /* Width of the arrow image */\n"
"    height: 12px; /* Height of the arrow image */\n"
"}\n"
"\n"
"QComboBox::down-arrow:on {\n"
""
                        "    top: 1px; /* Adjust the position when the dropdown is active */\n"
"}\n"
"\n"
"QComboBox QAbstractItemView {\n"
"    border: 1px solid #ccc; /* Border color of the dropdown list */\n"
"    background-color: white; /* Background color of the dropdown list */\n"
"    selection-background-color: lightblue; /* Background color of selected item */\n"
"    selection-color: black; /* Text color of selected item */\n"
"    outline: none; /* Remove focus border */\n"
"}\n"
"\n"
"QComboBox QAbstractItemView::item {\n"
"    padding: 5px; /* Space around each item in the dropdown list */\n"
"}\n"
"\n"
"QComboBox QAbstractItemView::item:selected {\n"
"    background-color: lightblue; /* Background color of selected item in the dropdown list */\n"
"}"));
        lineEdit_rech_2 = new QLineEdit(livreur);
        lineEdit_rech_2->setObjectName("lineEdit_rech_2");
        lineEdit_rech_2->setGeometry(QRect(570, 484, 162, 31));
        lineEdit_rech_2->setStyleSheet(QString::fromUtf8("/* QLineEdit */\n"
"QLineEdit {\n"
"    background-color: rgba(255, 255, 255, 200); /* Slightly transparent white */\n"
"    border: 2px solid #3498db;                  /* Blue border */\n"
"    border-radius: 6px;\n"
"    padding: 4px 8px;\n"
"    selection-background-color: #5dade2;        /* Highlight text in blue */\n"
"    color: #2c3e50;                             /* Dark text color */\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border: 2px solid #2980b9;                  /* Darker blue when focused */\n"
"}"));
        layoutWidget_2 = new QWidget(livreur);
        layoutWidget_2->setObjectName("layoutWidget_2");
        layoutWidget_2->setGeometry(QRect(55, 350, 211, 46));
        horizontalLayout_2 = new QHBoxLayout(layoutWidget_2);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        ajouter_2 = new QPushButton(layoutWidget_2);
        ajouter_2->setObjectName("ajouter_2");
        ajouter_2->setStyleSheet(QString::fromUtf8("/* QPushButton */\n"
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

        horizontalLayout_2->addWidget(ajouter_2);

        modifier_2 = new QPushButton(layoutWidget_2);
        modifier_2->setObjectName("modifier_2");
        modifier_2->setStyleSheet(QString::fromUtf8("/* QPushButton */\n"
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

        horizontalLayout_2->addWidget(modifier_2);

        tableView_2 = new QTableView(livreur);
        tableView_2->setObjectName("tableView_2");
        tableView_2->setGeometry(QRect(310, 30, 611, 381));
        tableView_2->setStyleSheet(QString::fromUtf8("/* QTableView rows with white background */\n"
"QTableView {\n"
"    background-color: white;                  /* Rows background */\n"
"    gridline-color: #dcdcdc;                  /* Light gray grid lines */\n"
"    border: 1px solid #3498db;                /* Blue border around table */\n"
"    selection-background-color: #5dade2;      /* Blue selection highlight */\n"
"    selection-color: white;                    /* White text when selected */\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QHeaderView::section {\n"
"    background-color: #3498db;   /* Header background */\n"
"    color: white;                /* Header text color */\n"
"    padding: 4px;\n"
"    border: none;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QTableView::item {\n"
"    background-color: white;      /* Ensures each row is white */\n"
"    border-bottom: 1px solid #dcdcdc; /* subtle row separation */\n"
"}\n"
"\n"
"QTableView::item:selected {\n"
"    background-color: #5dade2;    /* Keep selection highlight */\n"
"    color: white;\n"
"}\n"
""));
        label_4 = new QLabel(livreur);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(329, 489, 121, 20));
        label_4->setStyleSheet(QString::fromUtf8("font: 75 italic 12pt \"Georgia\";\n"
"color:black;"));
        pushButton_3 = new QPushButton(livreur);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setGeometry(QRect(80, 513, 161, 41));
        pushButton_3->setStyleSheet(QString::fromUtf8("/* QPushButton */\n"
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
        stackedWidget->addWidget(livreur);
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(-580, -50, 1921, 771));
        label_7->setStyleSheet(QString::fromUtf8("background-image: url(:/bg/mainbg.png);"));
        MainWindow->setCentralWidget(centralwidget);
        label_7->raise();
        stackedWidget->raise();
        listWidget->raise();
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1156, 21));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));

        const bool __sortingEnabled = listWidget->isSortingEnabled();
        listWidget->setSortingEnabled(false);
        QListWidgetItem *___qlistwidgetitem = listWidget->item(0);
        ___qlistwidgetitem->setText(QCoreApplication::translate("MainWindow", "Vehicule", nullptr));
        QListWidgetItem *___qlistwidgetitem1 = listWidget->item(1);
        ___qlistwidgetitem1->setText(QCoreApplication::translate("MainWindow", "Livreur", nullptr));
        listWidget->setSortingEnabled(__sortingEnabled);

        idv->setPlaceholderText(QCoreApplication::translate("MainWindow", "Identifiant Vehicule", nullptr));
        marque->setPlaceholderText(QCoreApplication::translate("MainWindow", "Marque", nullptr));
        modele->setPlaceholderText(QCoreApplication::translate("MainWindow", "Modele", nullptr));
        matricule->setPlaceholderText(QCoreApplication::translate("MainWindow", "Matricule", nullptr));
        idlivreur->setPlaceholderText(QCoreApplication::translate("MainWindow", "Nom Livreur", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Admission Date", nullptr));
        ajouter->setText(QCoreApplication::translate("MainWindow", "Ajouter", nullptr));
        modifier->setText(QCoreApplication::translate("MainWindow", "Modifier", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "Statistique", nullptr));
        pushButton_rech->setText(QCoreApplication::translate("MainWindow", "Recherche", nullptr));
        comboBox_rech->setItemText(0, QCoreApplication::translate("MainWindow", "Marque", nullptr));
        comboBox_rech->setItemText(1, QCoreApplication::translate("MainWindow", "Matricule", nullptr));
        comboBox_rech->setItemText(2, QCoreApplication::translate("MainWindow", "Modele", nullptr));

        label_2->setText(QCoreApplication::translate("MainWindow", "Recherche par :", nullptr));
        pushButton_2->setText(QCoreApplication::translate("MainWindow", "Rafraishir", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Tri :", nullptr));
        comboBox_tri->setItemText(0, QCoreApplication::translate("MainWindow", "date enregistrement croissant", nullptr));
        comboBox_tri->setItemText(1, QCoreApplication::translate("MainWindow", "date enregistrement Decroissant", nullptr));
        comboBox_tri->setItemText(2, QCoreApplication::translate("MainWindow", "identifiant croissant", nullptr));
        comboBox_tri->setItemText(3, QCoreApplication::translate("MainWindow", "identifiant Decroissant", nullptr));
        comboBox_tri->setItemText(4, QCoreApplication::translate("MainWindow", "marque croissant", nullptr));
        comboBox_tri->setItemText(5, QCoreApplication::translate("MainWindow", "marque Decroissant", nullptr));

        pushButton_pdf->setText(QCoreApplication::translate("MainWindow", "PDF", nullptr));
        pushButton_5->setText(QCoreApplication::translate("MainWindow", "Historique", nullptr));
        idl->setPlaceholderText(QCoreApplication::translate("MainWindow", "Identifiant Livreur", nullptr));
        nom->setPlaceholderText(QCoreApplication::translate("MainWindow", "Nom Livreur", nullptr));
        prenom->setPlaceholderText(QCoreApplication::translate("MainWindow", "Prenom Livreur", nullptr));
        email->setPlaceholderText(QCoreApplication::translate("MainWindow", "E-mail Livreur", nullptr));
        num->setPlaceholderText(QCoreApplication::translate("MainWindow", "N\302\260Tel Livreur", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "Date embauche", nullptr));
        pushButton_refresh->setText(QCoreApplication::translate("MainWindow", "Rafraishir", nullptr));
        pushButton_rech_2->setText(QCoreApplication::translate("MainWindow", "Recherche", nullptr));
        pushButton_pdf_2->setText(QCoreApplication::translate("MainWindow", "PDF", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "Tri :", nullptr));
        pushButton_4->setText(QCoreApplication::translate("MainWindow", "Statistique", nullptr));
        comboBox_rech_2->setItemText(0, QCoreApplication::translate("MainWindow", "Nom", nullptr));
        comboBox_rech_2->setItemText(1, QCoreApplication::translate("MainWindow", "Prenom", nullptr));
        comboBox_rech_2->setItemText(2, QCoreApplication::translate("MainWindow", "Email", nullptr));

        comboBox_tri_2->setItemText(0, QCoreApplication::translate("MainWindow", "date embauche croissant", nullptr));
        comboBox_tri_2->setItemText(1, QCoreApplication::translate("MainWindow", "date embauche decroissant", nullptr));
        comboBox_tri_2->setItemText(2, QCoreApplication::translate("MainWindow", "nom croissant", nullptr));
        comboBox_tri_2->setItemText(3, QCoreApplication::translate("MainWindow", "nom decroissant", nullptr));
        comboBox_tri_2->setItemText(4, QCoreApplication::translate("MainWindow", "email croissant", nullptr));
        comboBox_tri_2->setItemText(5, QCoreApplication::translate("MainWindow", "email decroissant", nullptr));

        ajouter_2->setText(QCoreApplication::translate("MainWindow", "Ajouter", nullptr));
        modifier_2->setText(QCoreApplication::translate("MainWindow", "Modifier", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Recherche par :", nullptr));
        pushButton_3->setText(QCoreApplication::translate("MainWindow", "Calander", nullptr));
        label_7->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
