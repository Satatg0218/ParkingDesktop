#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_ParkingDesktop.h"

class ParkingDesktop : public QMainWindow
{
    Q_OBJECT

public:
    ParkingDesktop(QWidget *parent = nullptr);
    ~ParkingDesktop();

private:
    Ui::ParkingDesktopClass ui;
};

