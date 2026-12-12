#include "guga_settings.h"

#include <QtCore/QDir>
#include <QtCore/QFile>
#include <QtCore/QJsonDocument>
#include <QtCore/QStandardPaths>

namespace GuGaGram {

Settings& Settings::Instance() {
    static Settings instance;
    return instance;
}

Settings::Settings() {
    const QString dir = QStandardPaths::writableLocation(QStandardPaths::AppDataLocation);
    QDir().mkpath(dir);
    _path = dir + "/gugagram_native.json";
    load();
}

void Settings::load() {
    QFile file(_path);
    if (!file.exists() || !file.open(QIODevice::ReadOnly)) {
        save();
        return;
    }
    const QJsonDocument doc = QJsonDocument::fromJson(file.readAll());
    file.close();
    if (!doc.isObject()) {
        return;
    }
    const QJsonObject obj = doc.object();
    _data.acrylicBlur = obj.value("acrylicBlur").toBool(true);
    _data.neonBorder = obj.value("neonBorder").toBool(true);
    _data.trebuchetFont = obj.value("trebuchetFont").toBool(true);
    _data.hideStories = obj.value("hideStories").toBool(false);
    _data.ghostRead = obj.value("ghostRead").toBool(false);
    _data.ghostTyping = obj.value("ghostTyping").toBool(false);
    _data.antiDelete = obj.value("antiDelete").toBool(true);
    _data.disableAds = obj.value("disableAds").toBool(true);
    _data.windowOpacity = obj.value("windowOpacity").toInt(255);
}

void Settings::save() const {
    QJsonObject obj;
    obj["appName"] = kAppName;
    obj["author"] = kAuthor;
    obj["version"] = kVersion;
    obj["acrylicBlur"] = _data.acrylicBlur;
    obj["neonBorder"] = _data.neonBorder;
    obj["trebuchetFont"] = _data.trebuchetFont;
    obj["hideStories"] = _data.hideStories;
    obj["ghostRead"] = _data.ghostRead;
    obj["ghostTyping"] = _data.ghostTyping;
    obj["antiDelete"] = _data.antiDelete;
    obj["disableAds"] = _data.disableAds;
    obj["windowOpacity"] = _data.windowOpacity;

    QFile file(_path);
    if (file.open(QIODevice::WriteOnly)) {
        file.write(QJsonDocument(obj).toJson(QJsonDocument::Indented));
        file.close();
    }
}

}
