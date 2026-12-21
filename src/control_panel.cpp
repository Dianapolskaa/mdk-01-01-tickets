#include "control_panel.h"

#include <QPushButton>
#include <QLabel>
#include <QVBoxLayout>

ControlPanel::ControlPanel(QWidget* parent)
    : QWidget(parent) {
    setWindowTitle(QStringLiteral("Control Panel"));

    m_statusLabel = new QLabel(QStringLiteral("Ожидание"), this);

    auto* startBtn = new QPushButton(QStringLiteral("Старт"), this);
    auto* stopBtn  = new QPushButton(QStringLiteral("Стоп"), this);
    auto* resetBtn = new QPushButton(QStringLiteral("Сброс"), this);

    connect(startBtn, &QPushButton::clicked, this, &ControlPanel::onStart);
    connect(stopBtn,  &QPushButton::clicked, this, &ControlPanel::onStop);
    connect(resetBtn, &QPushButton::clicked, this, &ControlPanel::onReset);

    auto* layout = new QVBoxLayout(this);
    layout->addWidget(m_statusLabel);
    layout->addWidget(startBtn);
    layout->addWidget(stopBtn);
    layout->addWidget(resetBtn);
}

void ControlPanel::onStart() {
    m_statusLabel->setText(QStringLiteral("Работает"));
}

void ControlPanel::onStop() {
    m_statusLabel->setText(QStringLiteral("Остановлено"));
}

void ControlPanel::onReset() {
    m_statusLabel->setText(QStringLiteral("Сброшено"));
}
