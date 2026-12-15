// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f29c0 TESTopicInfo::SetLinked
// CI hash: 0x3f29c0 ?SetLinked@TESTopicInfo@@QEAAXPEAV1@@Z
// Adapted bodies: none
#include "TESTopicInfo_3f29c0.h"

// Inserts or erases the link entry for this info, then sets or clears the linked flag.
void TESTopicInfo::SetLinked(TESTopicInfo* a_slot)
{
    bool linked = a_slot != nullptr;
    if (a_slot) {
        std::uint8_t out;
        TESTopicInfo* info = this;
        gLinkInsertMap.Insert(&info, &a_slot, &out);
    } else {
        a_slot = this;
        gLinkEraseMap.Erase(&a_slot);
    }
    if (linked) {
        flags |= kLinkedFlag;
    } else {
        flags &= static_cast<std::uint16_t>(~kLinkedFlag);
    }
}
