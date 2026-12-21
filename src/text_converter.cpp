#include "text_converter.h"

std::string TextConverter::toStd(const QString& s) {
    return s.toStdString();
}

QString TextConverter::fromStd(const std::string& s) {
    return QString::fromStdString(s);
}
