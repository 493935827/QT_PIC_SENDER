#ifndef MY_THREAD_H
#define MY_THREAD_H

#include <QObject>
#include <QThread>
#include <QTcpSocket>
#include "mydialog.h"
#include "pic.h"

class My_Thread: public QThread
{
    Q_OBJECT
public:
    explicit My_Thread(QTcpSocket *Socket,MyDialog * Dialog,Pic * My_Pic);
    void run();

private:
    QTcpSocket *S;
    MyDialog * D;
    Pic * P;
    void ReadHandler();
    void Pic_Send_Handler(QByteArray Pic_Data);

signals:
    void Receive(QByteArray Data);
};

#endif // MY_THREAD_H
