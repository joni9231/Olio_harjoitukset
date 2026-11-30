#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)    {
      ui->setupUi(this);

    connect(this, &MainWindow::incrSignal,
            this, &MainWindow::incrCounter);

    connect(this, &MainWindow::resetSignal,
            this, &MainWindow::resetCounter);
}

MainWindow::~MainWindow()   {
    delete ui;
}

void MainWindow::on_btnCount_clicked()  {
    emit incrSignal();
}

void MainWindow::on_btnReset_clicked()  {
    emit resetSignal();
}


void MainWindow::incrCounter()  {
    counter = counter + 1;
    qDebug()<<"incr";
    updateLabel();
}

void MainWindow::resetCounter() {
    counter = 0;
    qDebug()<<"res";
    updateLabel();
}

void MainWindow::updateLabel()  {
    ui->labelInfo->setText(QString("Painiketta Count painettu %1 kertaa").arg(counter));
    ui->txtResult->setText(QString("%1").arg(counter));
}

