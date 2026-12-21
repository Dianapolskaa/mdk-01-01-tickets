#pragma once

#include <QString>
#include <string>

/**
 * @brief Класс для взаимного преобразования QString и std::string.
 *
 * Демонстрирует совместное использование Qt и стандартной библиотеки C++.
 */
class TextConverter {
public:
    /**
     * @brief Преобразовать QString в std::string.
     * @param s Строка Qt.
     * @return Строка стандартной библиотеки в кодировке UTF-8.
     */
    std::string toStd(const QString& s);

    /**
     * @brief Преобразовать std::string в QString.
     * @param s Строка стандартной библиотеки (предполагается UTF-8).
     * @return Строка Qt.
     */
    QString fromStd(const std::string& s);
};
