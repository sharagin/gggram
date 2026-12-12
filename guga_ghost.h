#pragma once

#include <QtCore/QSet>
#include <QtCore/QPair>
#include <cstdint>

namespace GuGaGram {

class Ghost {
public:
    static bool allowReadReceipt();
    static bool allowTypingStatus();
    static bool allowAds();
    static bool interceptDelete(int64_t peerId, int32_t msgId);
    static bool isDeleted(int64_t peerId, int32_t msgId);

private:
    static QSet<QPair<int64_t, int32_t>>& deletedIds();
};

}
