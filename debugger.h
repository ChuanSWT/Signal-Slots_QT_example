#ifndef DEBUGGER_H
#define DEBUGGER_H

#include <QWidget>

namespace Ui {
class Debugger;
}

class Debugger : public QWidget
{
    Q_OBJECT

public:
    explicit Debugger(QWidget *parent = nullptr);
    ~Debugger();

signals:
    void SendStrMessage(const QString &message);
private slots:
    void on_SendStrMessage_clicked();

private:
    Ui::Debugger *ui;
};

#endif // DEBUGGER_H
