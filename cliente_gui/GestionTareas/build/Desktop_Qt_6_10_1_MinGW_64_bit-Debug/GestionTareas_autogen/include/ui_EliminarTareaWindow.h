/********************************************************************************
** Form generated from reading UI file 'EliminarTareaWindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ELIMINARTAREAWINDOW_H
#define UI_ELIMINARTAREAWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_EliminarTareaWindow
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QComboBox *comboTareas;
    QHBoxLayout *horizontalLayout;
    QPushButton *btnEliminar;
    QPushButton *btnCancelar;

    void setupUi(QWidget *EliminarTareaWindow)
    {
        if (EliminarTareaWindow->objectName().isEmpty())
            EliminarTareaWindow->setObjectName("EliminarTareaWindow");
        EliminarTareaWindow->resize(400, 300);
        verticalLayout = new QVBoxLayout(EliminarTareaWindow);
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(EliminarTareaWindow);
        label->setObjectName("label");

        verticalLayout->addWidget(label);

        comboTareas = new QComboBox(EliminarTareaWindow);
        comboTareas->setObjectName("comboTareas");

        verticalLayout->addWidget(comboTareas);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        btnEliminar = new QPushButton(EliminarTareaWindow);
        btnEliminar->setObjectName("btnEliminar");

        horizontalLayout->addWidget(btnEliminar);

        btnCancelar = new QPushButton(EliminarTareaWindow);
        btnCancelar->setObjectName("btnCancelar");

        horizontalLayout->addWidget(btnCancelar);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(EliminarTareaWindow);

        QMetaObject::connectSlotsByName(EliminarTareaWindow);
    } // setupUi

    void retranslateUi(QWidget *EliminarTareaWindow)
    {
        EliminarTareaWindow->setWindowTitle(QCoreApplication::translate("EliminarTareaWindow", "Form", nullptr));
        label->setText(QCoreApplication::translate("EliminarTareaWindow", "Seleccione una tarea a eliminar", nullptr));
        btnEliminar->setText(QCoreApplication::translate("EliminarTareaWindow", "Eliminar", nullptr));
        btnCancelar->setText(QCoreApplication::translate("EliminarTareaWindow", "Cancelar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class EliminarTareaWindow: public Ui_EliminarTareaWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ELIMINARTAREAWINDOW_H
