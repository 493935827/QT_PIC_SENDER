#include "widget.h"
#include "./ui_widget.h"
#include "qnetworkproxy.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    QNetworkProxy::setApplicationProxy(QNetworkProxy::NoProxy);
    Server = new QTcpServer;
    Server->listen(QHostAddress::AnyIPv4,MyPort);
    connect(Server,&QTcpServer::newConnection,this,&Widget::NewConnectHandler);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::on_SendText_clicked()
{   if (Socket ) {
        d->show();
    } else {
        qDebug() << "Socket 未连接，无法发送数据";
    }
}

void Widget::on_SendPic_clicked()
{
    if (Socket ) {
        P->show();
    } else {
        qDebug() << "Socket 未连接，无法发送数据";
    }
}

void Widget::NewConnectHandler()
{
    Socket = Server->nextPendingConnection();
    d = new MyDialog(Socket);
    P = new Pic();
    My_Thread * t = new My_Thread(Socket,d,P);

    connect(t,&My_Thread::Receive,d,&MyDialog::ReceiveHandler);
    connect(t,&QThread::finished,t,&QObject::deleteLater);

    t->start();
    qDebug() << "t->start();";
    ui->IPlineEdit->setText(Socket->peerAddress().toString());
    ui->PortlineEdit->setText(QString::number(Socket->peerPort()));


}

