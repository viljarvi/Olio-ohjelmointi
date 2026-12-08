#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    connect(ui->btnCount, &QPushButton::clicked, this, &MainWindow::countClicked);
    connect(ui->btnReset, &QPushButton::clicked, this, &MainWindow::resetClicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::countClicked()
{
    counter++;
    QString s = QString::number(counter);
    ui->txtResult->setText(s);
    ui->labelInfo->setText("Painiketta Count painettu " + s + " kertaa");
}

void MainWindow::resetClicked()
{
    counter = 0;
    QString s = QString::number(counter);
    ui->txtResult->setText(s);
    ui->labelInfo->setText("Painiketta Count painettu " + s + " kertaa");
}