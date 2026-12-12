#include "guga_ghost.h"
#include "guga_settings.h"

namespace GuGaGram {

QSet<QPair<int64_t, int32_t>>& Ghost::deletedIds() {
    static QSet<QPair<int64_t, int32_t>> ids;
    return ids;
}

bool Ghost::allowReadReceipt() {
    return !Settings::Instance().data().ghostRead;
}

bool Ghost::allowTypingStatus() {
    return !Settings::Instance().data().ghostTyping;
}

bool Ghost::allowAds() {
    return !Settings::Instance().data().disableAds;
}

bool Ghost::interceptDelete(int64_t peerId, int32_t msgId) {
    if (!Settings::Instance().data().antiDelete) {
        return false;
    }
    deletedIds().insert(qMakePair(peerId, msgId));
    return true;
}

bool Ghost::isDeleted(int64_t peerId, int32_t msgId) {
    return deletedIds().contains(qMakePair(peerId, msgId));
}

}
