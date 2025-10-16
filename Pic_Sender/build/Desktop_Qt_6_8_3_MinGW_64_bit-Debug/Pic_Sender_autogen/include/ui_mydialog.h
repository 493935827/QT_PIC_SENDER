/********************************************************************************
** Form generated from reading UI file 'mydialog.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MYDIALOG_H
#define UI_MYDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MyDialog
{
public:
    QTextEdit *ReceiveEdit;
    QLabel *label;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout;
    QPushButton *CleanButton;
    QPushButton *TextButton;
    QLineEdit *lineEdit;

    void setupUi(QWidget *MyDialog)
    {
        if (MyDialog->objectName().isEmpty())
            MyDialog->setObjectName("MyDialog");
        MyDialog->resize(409, 308);
        ReceiveEdit = new QTextEdit(MyDialog);
        ReceiveEdit->setObjectName("ReceiveEdit");
        ReceiveEdit->setGeometry(QRect(10, 30, 391, 171));
        label = new QLabel(MyDialog);
        label->setObjectName("label");
        label->setGeometry(QRect(170, 0, 53, 31));
        layoutWidget = new QWidget(MyDialog);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(90, 280, 221, 25));
        horizontalLayout = new QHBoxLayout(layoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        CleanButton = new QPushButton(layoutWidget);
        CleanButton->setObjectName("CleanButton");

        horizontalLayout->addWidget(CleanButton);

        TextButton = new QPushButton(layoutWidget);
        TextButton->setObjectName("TextButton");

        horizontalLayout->addWidget(TextButton);

        lineEdit = new QLineEdit(MyDialog);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setGeometry(QRect(10, 210, 391, 61));

        retranslateUi(MyDialog);

        QMetaObject::connectSlotsByName(MyDialog);
    } // setupUi

    void retranslateUi(QWidget *MyDialog)
    {
        MyDialog->setWindowTitle(QCoreApplication::translate("MyDialog", "Form", nullptr));
        label->setText(QCoreApplication::translate("MyDialog", "<html><head/><body><p><span style=\" font-size:18pt;\">Chat</span></p></body></html>", nullptr));
        CleanButton->setText(QCoreApplication::translate("MyDialog", "\346\270\205\347\251\272", nullptr));
        TextButton->setText(QCoreApplication::translate("MyDialog", "\345\217\221\351\200\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MyDialog: public Ui_MyDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MYDIALOG_H
