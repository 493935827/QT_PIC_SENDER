#ifndef PIC_H
#define PIC_H

#include <QWidget>
#include <QSettings>

namespace Ui {
class Pic;
}

class Pic : public QWidget
{
    Q_OBJECT

public:
    explicit Pic(QWidget *parent = nullptr);
    ~Pic();

signals:
    void Pic_Send(QByteArray);

private slots:
    void on_SendButton_clicked();

    void on_UploadButton_clicked();

private:
    Ui::Pic *ui;
    QSettings Setting;
    QString Path = NULL;
};

#endif // PIC_H
