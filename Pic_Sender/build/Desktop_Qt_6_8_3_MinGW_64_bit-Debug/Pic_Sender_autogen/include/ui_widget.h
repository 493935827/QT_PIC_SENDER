/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout;
    QPushButton *SendText;
    QPushButton *SendPic;
    QLineEdit *IPlineEdit;
    QLineEdit *PortlineEdit;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName("Widget");
        Widget->resize(444, 171);
        label = new QLabel(Widget);
        label->setObjectName("label");
        label->setGeometry(QRect(20, 50, 101, 16));
        label_2 = new QLabel(Widget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(20, 100, 101, 16));
        label_3 = new QLabel(Widget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(190, 0, 81, 31));
        layoutWidget = new QWidget(Widget);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(120, 130, 291, 41));
        horizontalLayout = new QHBoxLayout(layoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        SendText = new QPushButton(layoutWidget);
        SendText->setObjectName("SendText");

        horizontalLayout->addWidget(SendText);

        SendPic = new QPushButton(layoutWidget);
        SendPic->setObjectName("SendPic");

        horizontalLayout->addWidget(SendPic);

        IPlineEdit = new QLineEdit(Widget);
        IPlineEdit->setObjectName("IPlineEdit");
        IPlineEdit->setGeometry(QRect(120, 40, 311, 31));
        PortlineEdit = new QLineEdit(Widget);
        PortlineEdit->setObjectName("PortlineEdit");
        PortlineEdit->setGeometry(QRect(120, 90, 311, 31));

        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        label->setText(QCoreApplication::translate("Widget", "IP(Connected\357\274\211", nullptr));
        label_2->setText(QCoreApplication::translate("Widget", "Port(Connected\357\274\211", nullptr));
        label_3->setText(QCoreApplication::translate("Widget", "<html><head/><body><p><span style=\" font-size:18pt; font-weight:700;\">Server</span></p></body></html>", nullptr));
        SendText->setText(QCoreApplication::translate("Widget", "SendText", nullptr));
        SendPic->setText(QCoreApplication::translate("Widget", "SendPic", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
