
#include "MainWindow.h"

#include <QLabel>
#include <QVBoxLayout>
#include <QWidget>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    setWindowTitle("Smart Library Management System");

    resize(1100, 700);

    QWidget *centralWidget = new QWidget(this);

    QVBoxLayout *layout = new QVBoxLayout(centralWidget);

    QLabel *heading = new QLabel(
        "SMART LIBRARY MANAGEMENT SYSTEM"
    );

    heading->setStyleSheet(
        "font-size: 26px;"
        "font-weight: bold;"
        "color: #2563EB;"
    );

    layout->addWidget(heading);

    setCentralWidget(centralWidget);
}
