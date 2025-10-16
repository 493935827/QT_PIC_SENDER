#include "my_thread.h"

My_Thread::My_Thread(QTcpSocket *Socket,MyDialog * Dialog,Pic * My_Pic) {
    S = Socket;
    D = Dialog;
    P = My_Pic;
}

void My_Thread::run(){
    connect(S,&QTcpSocket::readyRead,this,&My_Thread::ReadHandler);
    connect(P,&Pic::Pic_Send,this,&My_Thread::Pic_Send_Handler);
    exec();
}

void My_Thread::ReadHandler(){
    qDebug() << "ReadHandler";
    QByteArray Data = S->readAll();
    emit Receive(Data);
}

void My_Thread::Pic_Send_Handler(QByteArray Pic_Data){
    S->write(Pic_Data);
    S->flush();
}
