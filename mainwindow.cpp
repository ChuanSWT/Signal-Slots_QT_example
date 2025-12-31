#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "debugger.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    setWindowTitle("音乐播放器");
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_actiondebugger_triggered()
{
    Debugger* debugger=new Debugger(this);
    connect(debugger,&Debugger::SendStrMessage,this,&MainWindow::ReceiveStrMessage);
    debugger->show();


}
void MainWindow::ReceiveStrMessage(const QString &message){
    ui->ChildMessageReceiverPlainTextEdit->setPlainText(message);
}

