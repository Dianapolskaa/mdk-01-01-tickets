#include "main_window.h"

#include <QAction>
#include <QMenu>
#include <QMenuBar>
#include <QApplication>

MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent) {
    setWindowTitle(QStringLiteral("Билет 6 — QMainWindow"));
    resize(400, 300);

    createMenuBar();
}

void MainWindow::createMenuBar() {
    QMenu* fileMenu = menuBar()->addMenu(QStringLiteral("Файл"));

    QAction* exitAction = fileMenu->addAction(QStringLiteral("Выход"));
    connect(exitAction, &QAction::triggered, qApp, &QApplication::quit);
}
