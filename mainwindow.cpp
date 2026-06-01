#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    updateUi();

    connect(ui->btnAPlus, &QPushButton::clicked, this, [this]() {
        scoreA++;
        updateUi();
    });

    connect(ui->btnAMinus, &QPushButton::clicked, this, [this]() {
        scoreA--;
        updateUi();
    });

    connect(ui->btnBPlus, &QPushButton::clicked, this, [this]() {
        scoreB++;
        updateUi();
    });

    connect(ui->btnBMinus, &QPushButton::clicked, this, [this]() {
        scoreB--;
        updateUi();
    });

    connect(ui->btnReset, &QPushButton::clicked, this, [this]() {
        scoreA = 0;
        scoreB = 0;
        updateUi();
    });
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::updateUi()
{
    ui->labelA->setText(QString::number(scoreA));
    ui->labelB->setText(QString::number(scoreB));
}