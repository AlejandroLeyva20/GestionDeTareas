/********************************************************************************
** Form generated from reading UI file 'CrearTareaWindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CREARTAREAWINDOW_H
#define UI_CREARTAREAWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CrearTareaWindow
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QLineEdit *txtTitulo;
    QLabel *label_2;
    QLineEdit *txtDescripcion;
    QLabel *label_3;
    QDateEdit *dateFecha;
    QLabel *label_4;
    QSpinBox *spinPrioridad;
    QHBoxLayout *horizontalLayout;
    QPushButton *btnGuardar;
    QPushButton *btnCancelar;

    void setupUi(QWidget *CrearTareaWindow)
    {
        if (CrearTareaWindow->objectName().isEmpty())
            CrearTareaWindow->setObjectName("CrearTareaWindow");
        CrearTareaWindow->resize(400, 300);
        verticalLayout = new QVBoxLayout(CrearTareaWindow);
        verticalLayout->setObjectName("verticalLayout");
        label = new QLabel(CrearTareaWindow);
        label->setObjectName("label");

        verticalLayout->addWidget(label);

        txtTitulo = new QLineEdit(CrearTareaWindow);
        txtTitulo->setObjectName("txtTitulo");

        verticalLayout->addWidget(txtTitulo);

        label_2 = new QLabel(CrearTareaWindow);
        label_2->setObjectName("label_2");

        verticalLayout->addWidget(label_2);

        txtDescripcion = new QLineEdit(CrearTareaWindow);
        txtDescripcion->setObjectName("txtDescripcion");

        verticalLayout->addWidget(txtDescripcion);

        label_3 = new QLabel(CrearTareaWindow);
        label_3->setObjectName("label_3");

        verticalLayout->addWidget(label_3);

        dateFecha = new QDateEdit(CrearTareaWindow);
        dateFecha->setObjectName("dateFecha");
        dateFecha->setCalendarPopup(true);

        verticalLayout->addWidget(dateFecha);

        label_4 = new QLabel(CrearTareaWindow);
        label_4->setObjectName("label_4");

        verticalLayout->addWidget(label_4);

        spinPrioridad = new QSpinBox(CrearTareaWindow);
        spinPrioridad->setObjectName("spinPrioridad");
        spinPrioridad->setMinimum(1);
        spinPrioridad->setMaximum(5);

        verticalLayout->addWidget(spinPrioridad);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        btnGuardar = new QPushButton(CrearTareaWindow);
        btnGuardar->setObjectName("btnGuardar");

        horizontalLayout->addWidget(btnGuardar);

        btnCancelar = new QPushButton(CrearTareaWindow);
        btnCancelar->setObjectName("btnCancelar");

        horizontalLayout->addWidget(btnCancelar);


        verticalLayout->addLayout(horizontalLayout);


        retranslateUi(CrearTareaWindow);

        QMetaObject::connectSlotsByName(CrearTareaWindow);
    } // setupUi

    void retranslateUi(QWidget *CrearTareaWindow)
    {
        CrearTareaWindow->setWindowTitle(QCoreApplication::translate("CrearTareaWindow", "Form", nullptr));
        label->setText(QCoreApplication::translate("CrearTareaWindow", "Titulo", nullptr));
        label_2->setText(QCoreApplication::translate("CrearTareaWindow", "Descripcion", nullptr));
        label_3->setText(QCoreApplication::translate("CrearTareaWindow", "Fecha l\303\255mite", nullptr));
        label_4->setText(QCoreApplication::translate("CrearTareaWindow", "Prioridad", nullptr));
        btnGuardar->setText(QCoreApplication::translate("CrearTareaWindow", "Guardar", nullptr));
        btnCancelar->setText(QCoreApplication::translate("CrearTareaWindow", "Cancelar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CrearTareaWindow: public Ui_CrearTareaWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CREARTAREAWINDOW_H
