#ifndef LOGINWINDOW_H
#define LOGINWINDOW_H

#include <QWidget>
#include "ClienteSocket.h"

namespace Ui {
class loginWindow;    // ← ESTE es el correcto
}

class LoginWindow : public QWidget
{
    Q_OBJECT

public:
    explicit LoginWindow(QWidget *parent = nullptr);
    ~LoginWindow();

signals:
    void loginExitoso();

private slots:
    void on_btnLogin_clicked();

private:
    Ui::loginWindow *ui;   // ← ESTE es el correcto
    ClienteSocket *clienteSocket;
};

#endif // LOGINWINDOW_H
