/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QLabel *label_2;
    QLabel *labelA;
    QLabel *labelB;
    QPushButton *btnAMinus;
    QPushButton *btnBMinus;
    QPushButton *btnAPlus;
    QPushButton *btnBPlus;
    QPushButton *btnReset;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(220, 90, 61, 16));
        label->setStyleSheet(QString::fromUtf8("color: red;\n"
"font-size: 16pt;\n"
"font-weight: bold;"));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(300, 90, 61, 16));
        label_2->setStyleSheet(QString::fromUtf8("color: blue;\n"
"font-size: 16pt;\n"
"font-weight: bold;"));
        labelA = new QLabel(centralwidget);
        labelA->setObjectName("labelA");
        labelA->setGeometry(QRect(220, 110, 41, 31));
        QFont font;
        font.setPointSize(20);
        labelA->setFont(font);
        labelA->setFrameShape(QFrame::Shape::Box);
        labelB = new QLabel(centralwidget);
        labelB->setObjectName("labelB");
        labelB->setGeometry(QRect(300, 110, 41, 31));
        labelB->setFont(font);
        labelB->setFrameShape(QFrame::Shape::Box);
        btnAMinus = new QPushButton(centralwidget);
        btnAMinus->setObjectName("btnAMinus");
        btnAMinus->setGeometry(QRect(220, 150, 41, 21));
        btnBMinus = new QPushButton(centralwidget);
        btnBMinus->setObjectName("btnBMinus");
        btnBMinus->setGeometry(QRect(300, 150, 41, 21));
        btnAPlus = new QPushButton(centralwidget);
        btnAPlus->setObjectName("btnAPlus");
        btnAPlus->setGeometry(QRect(220, 180, 41, 21));
        btnBPlus = new QPushButton(centralwidget);
        btnBPlus->setObjectName("btnBPlus");
        btnBPlus->setGeometry(QRect(300, 180, 41, 21));
        btnReset = new QPushButton(centralwidget);
        btnReset->setObjectName("btnReset");
        btnReset->setGeometry(QRect(240, 210, 80, 21));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 17));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Player A", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Player B", nullptr));
        labelA->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        labelB->setText(QCoreApplication::translate("MainWindow", "0", nullptr));
        btnAMinus->setText(QCoreApplication::translate("MainWindow", "-", nullptr));
        btnBMinus->setText(QCoreApplication::translate("MainWindow", "-", nullptr));
        btnAPlus->setText(QCoreApplication::translate("MainWindow", "+", nullptr));
        btnBPlus->setText(QCoreApplication::translate("MainWindow", "+", nullptr));
        btnReset->setText(QCoreApplication::translate("MainWindow", "Reset", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
