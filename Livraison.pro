QT       += core gui sql

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets charts printsupport

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    connection.cpp \
    eventdialog.cpp \
    livreur.cpp \
    main.cpp \
    mainwindow.cpp \
    statlivreur.cpp \
    statlivreurvehiculelinechart.cpp \
    statvehicule.cpp \
    vehicule.cpp

HEADERS += \
    connection.h \
    eventdialog.h \
    livreur.h \
    mainwindow.h \
    statlivreur.h \
    statlivreurvehiculelinechart.h \
    statvehicule.h \
    vehicule.h

FORMS += \
    eventdialog.ui \
    mainwindow.ui \
    statlivreur.ui \
    statlivreurvehiculelinechart.ui \
    statvehicule.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

DISTFILES += \
    events

RESOURCES += \
    images.qrc
