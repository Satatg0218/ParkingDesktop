/********************************************************************************
** Form generated from reading UI file 'ParkingDesktop.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PARKINGDESKTOP_H
#define UI_PARKINGDESKTOP_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ParkingDesktopClass
{
public:
    QWidget *centralWidget;
    QMenuBar *menuBar;
    QToolBar *mainToolBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *ParkingDesktopClass)
    {
        if (ParkingDesktopClass->objectName().isEmpty())
            ParkingDesktopClass->setObjectName("ParkingDesktopClass");
        ParkingDesktopClass->resize(600, 400);
        centralWidget = new QWidget(ParkingDesktopClass);
        centralWidget->setObjectName("centralWidget");
        ParkingDesktopClass->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(ParkingDesktopClass);
        menuBar->setObjectName("menuBar");
        menuBar->setGeometry(QRect(0, 0, 600, 21));
        ParkingDesktopClass->setMenuBar(menuBar);
        mainToolBar = new QToolBar(ParkingDesktopClass);
        mainToolBar->setObjectName("mainToolBar");
        ParkingDesktopClass->addToolBar(Qt::ToolBarArea::TopToolBarArea, mainToolBar);
        statusBar = new QStatusBar(ParkingDesktopClass);
        statusBar->setObjectName("statusBar");
        ParkingDesktopClass->setStatusBar(statusBar);

        retranslateUi(ParkingDesktopClass);

        QMetaObject::connectSlotsByName(ParkingDesktopClass);
    } // setupUi

    void retranslateUi(QMainWindow *ParkingDesktopClass)
    {
        ParkingDesktopClass->setWindowTitle(QCoreApplication::translate("ParkingDesktopClass", "ParkingDesktop", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ParkingDesktopClass: public Ui_ParkingDesktopClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PARKINGDESKTOP_H
