#include "pic.h"
#include "ui_pic.h"
#include "QFileDialog"
#include "QFileInfo"

Pic::Pic(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Pic)
    ,Setting("MyApp", "PicSender")

{
    ui->setupUi(this);

}

Pic::~Pic()
{
    delete ui;
}

void Pic::on_SendButton_clicked()
{
    if(!Path.isEmpty()){
        QFile file(Path);
        file.open(QIODevice::ReadWrite);
        QByteArray JPG_Data;
        JPG_Data = file.readAll();
        emit Pic_Send(JPG_Data);
        file.close();
    }
    else{
        qDebug()<<"Pic Open fail!";
    }
}

void Pic::on_UploadButton_clicked()
{
    QString LastPath = Setting.value("LastPath","").toString();
    Path = QFileDialog::getOpenFileName(this,"选择图片",LastPath,"图片文件(*.jpg)");
    if(!Path.isEmpty()){
        Setting.setValue("LastPath",QFileInfo(Path).absolutePath());
        QPixmap p(Path);
        ui->label->setPixmap(p);
        this->resize(800,600);
    }
}

