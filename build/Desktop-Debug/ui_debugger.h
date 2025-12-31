/********************************************************************************
** Form generated from reading UI file 'debugger.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DEBUGGER_H
#define UI_DEBUGGER_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Debugger
{
public:
    QLabel *label;
    QPushButton *SendStrMessage;
    QPlainTextEdit *MessagePlainTextEdit;

    void setupUi(QWidget *Debugger)
    {
        if (Debugger->objectName().isEmpty())
            Debugger->setObjectName(QString::fromUtf8("Debugger"));
        Debugger->resize(542, 402);
        label = new QLabel(Debugger);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(180, 160, 66, 18));
        SendStrMessage = new QPushButton(Debugger);
        SendStrMessage->setObjectName(QString::fromUtf8("SendStrMessage"));
        SendStrMessage->setGeometry(QRect(10, 20, 121, 41));
        MessagePlainTextEdit = new QPlainTextEdit(Debugger);
        MessagePlainTextEdit->setObjectName(QString::fromUtf8("MessagePlainTextEdit"));
        MessagePlainTextEdit->setGeometry(QRect(160, 20, 371, 41));

        retranslateUi(Debugger);

        QMetaObject::connectSlotsByName(Debugger);
    } // setupUi

    void retranslateUi(QWidget *Debugger)
    {
        Debugger->setWindowTitle(QCoreApplication::translate("Debugger", "Form", nullptr));
        label->setText(QString());
        SendStrMessage->setText(QCoreApplication::translate("Debugger", "SendStrMessage", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Debugger: public Ui_Debugger {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DEBUGGER_H
