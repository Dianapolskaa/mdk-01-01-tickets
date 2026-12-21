#pragma once

#include <QDialog>

class QLineEdit;

/**
 * @brief Диалог настроек с полем ввода имени пользователя и кнопками OK/Cancel.
 *
 * Наследник QDialog. Создаётся модально через exec() или немодально через show().
 */
class SettingsDialog : public QDialog {
    Q_OBJECT
public:
    /**
     * @param parent Родительский виджет (может быть nullptr).
     */
    explicit SettingsDialog(QWidget* parent = nullptr);

    /**
     * @return Введённое имя пользователя.
     */
    QString userName() const;

private:
    QLineEdit* m_nameEdit = nullptr; ///< Поле ввода имени.
};
