#include "ParkingDesktop.h"
#include <QtWidgets/QApplication>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    ParkingDesktop window;
    window.show();
    return app.exec();
}
