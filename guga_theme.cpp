#include "guga_theme.h"
#include "guga_settings.h"

#include <QtWidgets/QApplication>
#include <QtGui/QFont>

#ifdef Q_OS_WIN
#include <windows.h>
#include <dwmapi.h>
#pragma comment(lib, "dwmapi.lib")
#endif

namespace GuGaGram {

void Theme::applyAppFont() {
    if (!Settings::Instance().data().trebuchetFont) {
        return;
    }
    if (QApplication::instance()) {
        QFont font(QStringLiteral("Trebuchet MS"), 10);
        QApplication::setFont(font);
    }
}

void Theme::applyWindowEffects(QWidget* window) {
    if (!window) {
        return;
    }
    const auto& cfg = Settings::Instance().data();

#ifdef Q_OS_WIN
    HWND hwnd = reinterpret_cast<HWND>(window->winId());
    if (hwnd) {
        BOOL dark = TRUE;
        DwmSetWindowAttribute(hwnd, 20, &dark, sizeof(dark));

        int backdrop = cfg.acrylicBlur ? 3 : 1;
        DwmSetWindowAttribute(hwnd, 38, &backdrop, sizeof(backdrop));

        int corner = 2;
        DwmSetWindowAttribute(hwnd, 33, &corner, sizeof(corner));

        if (cfg.neonBorder) {
            COLORREF borderCol = RGB(124, 77, 255);
            DwmSetWindowAttribute(hwnd, 34, &borderCol, sizeof(borderCol));
        }
    }
#endif
}

}
