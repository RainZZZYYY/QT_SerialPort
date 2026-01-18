#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

#include"QSerialPort"  //串口
#include"QSerialPortInfo"  //串口信息
#include "QMessageBox"      //弹窗提示
#include "QDebug"           //调试信息

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_key_Refresh_COM_clicked();  //声明按键“刷新串口”点击函数
    void on_key_onoff_COM_clicked();    //声明按键“打开串口”点击函数
    void on_key_COM_Tx_clicked();       //声明按键“发送”点击函数
    void on_key_COM_Tx_Clean_clicked(); //声明按键“清除发送”点击函数
    void on_key_COM_Rx_Clean_clicked(); //声明按键“清除接收”点击函数
    void RX_FUN();                      //串口接收

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
