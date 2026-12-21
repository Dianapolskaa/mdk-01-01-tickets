#pragma once

#include <QString>
#include <QStringList>

/**
 * @brief Сканер каталога: получение списка файлов и сохранение его в файл.
 */
class DirScanner {
public:
    /**
     * @brief Получить список всех файлов в каталоге (без рекурсии).
     * @param dirPath Путь к каталогу.
     * @return Список имён файлов (без путей). Пустой список при ошибке.
     */
    QStringList listFiles(const QString& dirPath) const;

    /**
     * @brief Сохранить список файлов в текстовый файл.
     * @param outPath Путь к выходному файлу.
     * @return true при успехе.
     */
    bool saveList(const QString& outPath) const;

private:
    mutable QStringList m_lastList; ///< Результат последнего сканирования.
};
