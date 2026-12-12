#pragma once

#include <QtWidgets/QWidget>

namespace GuGaGram {

class Theme {
public:
    static void applyAppFont();
    static void applyWindowEffects(QWidget* window);
};

}
