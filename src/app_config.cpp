#include "app_config.h"

#include <QSettings>

AppConfig::AppConfig(const QString& organization,
                     const QString& application,
                     QObject* parent)
    : QObject(parent)
    , m_settings(organization, application) {}

void AppConfig::save(const QString& key, const QVariant& value) {
    m_settings.setValue(key, value);
    m_settings.sync();
}

QVariant AppConfig::load(const QString& key, const QVariant& fallback) const {
    return m_settings.value(key, fallback);
}
