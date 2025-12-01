#include "loginwindow.h"
#include "ui_loginwindow.h"
#include "ClienteSocket.h"

LoginWindow::LoginWindow(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::loginWindow)   // ← ESTE es el correcto
{
    ui->setupUi(this);

    clienteSocket = new ClienteSocket(this);

    connect(clienteSocket, &ClienteSocket::loginCorrecto, this, [=](){
        ui->lblEstado->setText("Acceso permitido");
        emit loginExitoso();
        this->close();
    });

    connect(clienteSocket, &ClienteSocket::loginIncorrecto, this, [=](QString msg){
        ui->lblEstado->setText("Error: " + msg);
    });
}

LoginWindow::~LoginWindow()
{
    delete ui;
}

void LoginWindow::on_btnLogin_clicked()
{
    QString usuario = ui->txtUsuario->text();
    QString pass = ui->txtPassword->text();

    clienteSocket->enviarLogin(usuario, pass);
}
