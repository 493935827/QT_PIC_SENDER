#ifndef MYDIALOG_H
#define MYDIALOG_H

#include <QWidget>
#include <QTcpSocket>

namespace Ui {
class MyDialog;
}

class MyDialog : public QWidget
{
    Q_OBJECT

public:
    explicit MyDialog(QTcpSocket * s,QWidget *parent = nullptr);
    void ReceiveHandler(QByteArray Data);
    ~MyDialog();

private slots:
    void on_CleanButton_clicked();
    void on_TextButton_clicked();

private:
    Ui::MyDialog *ui;
    QTcpSocket * Socket;
};

#endif // MYDIALOG_H
