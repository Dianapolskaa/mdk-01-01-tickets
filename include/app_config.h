#pragma once

#include <QObject>
#include <QSettings>
#include <QString>
#include <QVariant>

/**
 * @brief Обёртка над QSettings для хранения настроек приложения.
 *
 * Наследник QObject. Позволяет сохранять и читать значения по ключу
 * с указанием значения по умолчанию.
 */
class AppConfig : public QObject {
    Q_OBJECT
public:
    /**
     * @brief Создать конфигурацию для организации и приложения.
     * @param organization Имя организации (для QSettings).
     * @param application Имя приложения (для QSettings).
     * @param parent Родительский QObject.
     */
    AppConfig(const QString& organization,
              const QString& application,
              QObject* parent = nullptr);

    /**
     * @brief Сохранить значение по ключу.
     * @param key Ключ настройки.
     * @param value Значение.
     */
    void save(const QString& key, const QVariant& value);

    /**
     * @brief Прочитать значение по ключу.
     * @param key Ключ настройки.
     * @param fallback Значение по умолчанию, если ключа нет.
     * @return Значение или fallback.
     */
    QVariant load(const QString& key, const QVariant& fallback) const;

private:
    QSettings m_settings; ///< Хранилище настроек.
};
