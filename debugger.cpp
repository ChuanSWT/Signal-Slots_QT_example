#include "debugger.h"
#include "ui_debugger.h"

Debugger::Debugger(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Debugger)
{
    ui->setupUi(this);
    // 设置窗口为顶层窗口，并显示最小化、最大化和关闭按钮
    setWindowFlags(Qt::Window | Qt::WindowMinMaxButtonsHint | Qt::WindowCloseButtonHint);
    setWindowTitle("debugger");
}

Debugger::~Debugger()
{
    delete ui;
}

void Debugger::on_SendStrMessage_clicked()
{
    //printf("hello\n");
    //fflush(stdout);
    QString message=ui->MessagePlainTextEdit->toPlainText();
    emit SendStrMessage(message);
}

