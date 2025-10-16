/********************************************************************************
** Form generated from reading UI file 'pic.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PIC_H
#define UI_PIC_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Pic
{
public:
    QLabel *label;
    QWidget *widget;
    QHBoxLayout *horizontalLayout;
    QPushButton *SendButton;
    QPushButton *UploadButton;

    void setupUi(QWidget *Pic)
    {
        if (Pic->objectName().isEmpty())
            Pic->setObjectName("Pic");
        Pic->setEnabled(true);
        Pic->resize(500, 393);
        Pic->setMaximumSize(QSize(500, 393));
        label = new QLabel(Pic);
        label->setObjectName("label");
        label->setGeometry(QRect(9, 9, 481, 341));
        label->setScaledContents(true);
        widget = new QWidget(Pic);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(120, 360, 251, 25));
        horizontalLayout = new QHBoxLayout(widget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        SendButton = new QPushButton(widget);
        SendButton->setObjectName("SendButton");

        horizontalLayout->addWidget(SendButton);

        UploadButton = new QPushButton(widget);
        UploadButton->setObjectName("UploadButton");

        horizontalLayout->addWidget(UploadButton);


        retranslateUi(Pic);

        QMetaObject::connectSlotsByName(Pic);
    } // setupUi

    void retranslateUi(QWidget *Pic)
    {
        Pic->setWindowTitle(QCoreApplication::translate("Pic", "Form", nullptr));
        label->setText(QString());
        SendButton->setText(QCoreApplication::translate("Pic", "\345\217\221\351\200\201", nullptr));
        UploadButton->setText(QCoreApplication::translate("Pic", " \344\270\212\344\274\240", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Pic: public Ui_Pic {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PIC_H
