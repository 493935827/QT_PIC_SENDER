#ifndef WIDGET_H
#define WIDGET_H

#define MyPort 8000

#include <QWidget>
#include <QTcpServer>
#include "my_thread.h"
#include "mydialog.h"
#include "pic.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class Widget;
}
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

private slots:
    void on_SendText_clicked();
    void on_SendPic_clicked();

    void NewConnectHandler();

private:
    Ui::Widget *ui;
    QTcpServer *Server;
    QTcpSocket *Socket=nullptr;
    MyDialog * d = nullptr;
    Pic * P = nullptr;
};
#endif // WIDGET_H
