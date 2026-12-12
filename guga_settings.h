#pragma once

#include <QtCore/QString>
#include <QtCore/QJsonObject>

namespace GuGaGram {

struct SettingsData {
    bool acrylicBlur = true;
    bool neonBorder = true;
    bool trebuchetFont = true;
    bool hideStories = false;
    bool ghostRead = false;
    bool ghostTyping = false;
    bool antiDelete = true;
    bool disableAds = true;
    int windowOpacity = 255;
};

class Settings {
public:
    static constexpr const char* kAppName = "GuGaGram";
    static constexpr const char* kAuthor = "github.com/sharagin";
    static constexpr const char* kVersion = "1.0.0-Native";

    static Settings& Instance();

    void load();
    void save() const;

    SettingsData& data() { return _data; }
    const SettingsData& data() const { return _data; }

private:
    Settings();
    QString _path;
    SettingsData _data;
};

}
