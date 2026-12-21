#pragma once

#include <QString>

class CounterModel;
class ConsoleView;

/**
 * @brief Контроллер — связывает модель и представление.
 *
 * Принимает команды пользователя, изменяет модель и обновляет представление.
 */
class Controller {
public:
    /**
     * @param model Модель счётчика (не владеет).
     * @param view  Представление (не владеет).
     */
    Controller(CounterModel& model, ConsoleView& view);

    /**
     * @brief Обработать текстовую команду.
     * @param cmd Команда: "inc" — увеличить, иначе — просто показать значение.
     */
    void handleCommand(const QString& cmd);

private:
    CounterModel& m_model;   ///< Ссылка на модель.
    ConsoleView&  m_view;    ///< Ссылка на представление.
};
