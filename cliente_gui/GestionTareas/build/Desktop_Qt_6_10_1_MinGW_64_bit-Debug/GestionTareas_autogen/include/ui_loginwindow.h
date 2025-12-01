/********************************************************************************
** Form generated from reading UI file 'loginwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGINWINDOW_H
#define UI_LOGINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_loginWindow
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QLineEdit *txtUsuario;
    QLabel *label_2;
    QLineEdit *txtPassword;
    QPushButton *btnLogin;
    QLabel *lblEstado;

    void setupUi(QWidget *loginWindow)
    {
        if (loginWindow->objectName().isEmpty())
            loginWindow->setObjectName("loginWindow");
        loginWindow->resize(400, 300);
        verticalLayout = new QVBoxLayout(loginWindow);
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(loginWindow);
        label->setObjectName("label");

        verticalLayout->addWidget(label);

        txtUsuario = new QLineEdit(loginWindow);
        txtUsuario->setObjectName("txtUsuario");

        verticalLayout->addWidget(txtUsuario);

        label_2 = new QLabel(loginWindow);
        label_2->setObjectName("label_2");

        verticalLayout->addWidget(label_2);

        txtPassword = new QLineEdit(loginWindow);
        txtPassword->setObjectName("txtPassword");
        txtPassword->setEchoMode(QLineEdit::EchoMode::Password);

        verticalLayout->addWidget(txtPassword);

        btnLogin = new QPushButton(loginWindow);
        btnLogin->setObjectName("btnLogin");

        verticalLayout->addWidget(btnLogin);

        lblEstado = new QLabel(loginWindow);
        lblEstado->setObjectName("lblEstado");

        verticalLayout->addWidget(lblEstado);


        retranslateUi(loginWindow);

        QMetaObject::connectSlotsByName(loginWindow);
    } // setupUi

    void retranslateUi(QWidget *loginWindow)
    {
        loginWindow->setWindowTitle(QCoreApplication::translate("loginWindow", "Form", nullptr));
        label->setText(QCoreApplication::translate("loginWindow", "Usuario:", nullptr));
        label_2->setText(QCoreApplication::translate("loginWindow", "Contrase\303\261a:", nullptr));
        btnLogin->setText(QCoreApplication::translate("loginWindow", "Iniciar sesi\303\263n", nullptr));
        lblEstado->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class loginWindow: public Ui_loginWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGINWINDOW_H
