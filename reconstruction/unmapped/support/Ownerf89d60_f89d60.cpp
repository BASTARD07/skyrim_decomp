// Source exposure: mixed (the pinned image listing; NiFloatKey and KeyDeleter come from an included unit that draws on CrashLogger names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf89b30 (unmapped/support/Ownerf89b30_f89b30): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// 0xf89d60 Ownerf89d60::Functionf89d60
// CI hash: 0xf89d60 ?Functionf89d60@Ownerf89d60@@QEAAXPEAVNiFloatKey@@IH@Z
// Adapted bodies: none
#include "Ownerf89d60_f89d60.h"

// Replaces the key array: the old one is freed through the deleter of its type.
void Ownerf89d60::Functionf89d60(NiFloatKey* a_keys, std::uint32_t a_count, std::int32_t a_type)
{
    if (keys) {
        const KeyDeleter deleter = NiFloatKey::GetKeyDeleter(keyType);
        deleter(keys);
    }
    if (a_keys && a_count) {
        keyCount = a_count;
        keys = a_keys;
        keyType = a_type;
        unk67 = g_keyChannelSizes331eb80[a_type];
    } else {
        keyCount = 0;
        keys = nullptr;
        keyType = 0;
        unk67 = 0;
    }
}