#include "mydialog.h"
#include "ui_mydialog.h"

MyDialog::MyDialog(QTcpSocket * s, QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::MyDialog)
{
    ui->setupUi(this);
    Socket = s;
}

MyDialog::~MyDialog()
{
    delete ui;
}

void MyDialog::on_CleanButton_clicked()
{
    ui->ReceiveEdit->clear();
    ui->lineEdit->clear();
}

void MyDialog::on_TextButton_clicked()
{
    QString Data = ui->lineEdit->text();
    Socket->write(Data.toUtf8());
}

void MyDialog::ReceiveHandler(QByteArray Data){
    this->show();
    ui->ReceiveEdit->append(QString(Data));
}
