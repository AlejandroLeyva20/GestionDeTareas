/********************************************************************************
** Form generated from reading UI file 'VerTareasWindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_VERTAREASWINDOW_H
#define UI_VERTAREASWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_VerTareasWindow
{
public:
    QVBoxLayout *verticalLayout;
    QTableWidget *tablaTareas;
    QHBoxLayout *horizontalLayout;
    QPushButton *btnActualizar;
    QPushButton *btnCerrar;

    void setupUi(QWidget *VerTareasWindow)
    {
        if (VerTareasWindow->objectName().isEmpty())
            VerTareasWindow->setObjectName("VerTareasWindow");
        VerTareasWindow->resize(400, 300);
        verticalLayout = new QVBoxLayout(VerTareasWindow);
        verticalLayout->setObjectName("verticalLayout");
        tablaTareas = new QTableWidget(VerTareasWindow);
        tablaTareas->setObjectName("tablaTareas");

        verticalLayout->addWidget(tablaTareas);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        btnActualizar = new QPushButton(VerTareasWindow);
        btnActualizar->setObjectName("btnActualizar");

        horizontalLayout->addWidget(btnActualizar);

        btnCerrar = new QPushButton(VerTareasWindow);
        btnCerrar->setObjectName("btnCerrar");

        horizontalLayout->addWidget(btnCerrar);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(VerTareasWindow);

        QMetaObject::connectSlotsByName(VerTareasWindow);
    } // setupUi

    void retranslateUi(QWidget *VerTareasWindow)
    {
        VerTareasWindow->setWindowTitle(QCoreApplication::translate("VerTareasWindow", "Form", nullptr));
        btnActualizar->setText(QCoreApplication::translate("VerTareasWindow", "Actualizar", nullptr));
        btnCerrar->setText(QCoreApplication::translate("VerTareasWindow", "Cerrar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class VerTareasWindow: public Ui_VerTareasWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_VERTAREASWINDOW_H
