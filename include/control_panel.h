#pragma once

#include <QWidget>

class QLabel;

/**
 * @brief Панель управления с тремя кнопками и меткой состояния.
 *
 * Наследник QWidget. Содержит вертикальный layout с кнопками
 * «Старт», «Стоп», «Сброс» и QLabel, отображающий текущее состояние.
 */
class ControlPanel : public QWidget {
    Q_OBJECT
public:
    /**
     * @param parent Родительский виджет (может быть nullptr).
     */
    explicit ControlPanel(QWidget* parent = nullptr);

public slots:
    /// Обработчик кнопки «Старт» — устанавливает статус «Работает».
    void onStart();

    /// Обработчик кнопки «Стоп» — устанавливает статус «Остановлено».
    void onStop();

    /// Обработчик кнопки «Сброс» — устанавливает статус «Сброшено».
    void onReset();

private:
    QLabel* m_statusLabel = nullptr; ///< Метка состояния.
};
