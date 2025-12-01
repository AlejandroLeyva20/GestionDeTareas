#include <QApplication>
#include "loginwindow.h"
#include "mainwindow.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    LoginWindow login;
    MainWindow mainWindow;

    QObject::connect(&login, &LoginWindow::loginExitoso, [&](){
        mainWindow.show();
    });

    login.show();
    return a.exec();
}
