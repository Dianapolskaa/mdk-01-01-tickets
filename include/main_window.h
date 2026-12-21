#pragma once

#include <QMainWindow>

/**
 * @brief Главное окно приложения с меню «Файл → Выход».
 *
 * Наследник QMainWindow. Демонстрирует построение строки меню через
 * QMenuBar/QMenu/QAction.
 */
class MainWindow : public QMainWindow {
    Q_OBJECT
public:
    /**
     * @param parent Родительский виджет (может быть nullptr).
     */
    explicit MainWindow(QWidget* parent = nullptr);

private:
    /// Создать строку меню с пунктом «Файл → Выход».
    void createMenuBar();
};
