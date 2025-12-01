/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QWidget *widget;
    QWidget *widget1;
    QVBoxLayout *verticalLayout_2;
    QPushButton *btnCrear;
    QPushButton *btnVer;
    QPushButton *btnEditar;
    QPushButton *btnEliminar;
    QPushButton *btnLogout;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        widget = new QWidget(centralwidget);
        widget->setObjectName("widget");
        widget1 = new QWidget(widget);
        widget1->setObjectName("widget1");
        widget1->setGeometry(QRect(290, 200, 108, 150));
        verticalLayout_2 = new QVBoxLayout(widget1);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        btnCrear = new QPushButton(widget1);
        btnCrear->setObjectName("btnCrear");

        verticalLayout_2->addWidget(btnCrear);

        btnVer = new QPushButton(widget1);
        btnVer->setObjectName("btnVer");

        verticalLayout_2->addWidget(btnVer);

        btnEditar = new QPushButton(widget1);
        btnEditar->setObjectName("btnEditar");

        verticalLayout_2->addWidget(btnEditar);

        btnEliminar = new QPushButton(widget1);
        btnEliminar->setObjectName("btnEliminar");

        verticalLayout_2->addWidget(btnEliminar);

        btnLogout = new QPushButton(widget1);
        btnLogout->setObjectName("btnLogout");

        verticalLayout_2->addWidget(btnLogout);


        verticalLayout->addWidget(widget);

        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        btnCrear->setText(QCoreApplication::translate("MainWindow", "Crear nueva tarea", nullptr));
        btnVer->setText(QCoreApplication::translate("MainWindow", "Ver tareas", nullptr));
        btnEditar->setText(QCoreApplication::translate("MainWindow", "Editar Tarea", nullptr));
        btnEliminar->setText(QCoreApplication::translate("MainWindow", "Eliminar tarea", nullptr));
        btnLogout->setText(QCoreApplication::translate("MainWindow", "Cerrar sesi\303\263n", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
