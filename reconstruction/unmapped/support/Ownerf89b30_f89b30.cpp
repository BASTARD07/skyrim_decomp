// Source exposure: mixed (the pinned image listing; NiFloatKey and KeyDeleter come from an included unit that draws on CrashLogger names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xf89b30 Ownerf89b30::Functionf89b30
// CI hash: 0xf89b30 ?Functionf89b30@Ownerf89b30@@QEAAXPEAVNiFloatKey@@IH@Z
// Adapted bodies: none
#include "Ownerf89b30_f89b30.h"

// Replaces the key array: the old one is freed through the deleter of its type.
void Ownerf89b30::Functionf89b30(NiFloatKey* a_keys, std::uint32_t a_count, std::int32_t a_type)
{
    if (keys) {
        const KeyDeleter deleter = NiFloatKey::GetKeyDeleter(keyType);
        deleter(keys);
    }
    if (a_keys && a_count) {
        keyCount = a_count;
        keys = a_keys;
        keyType = a_type;
        unk64 = g_keyChannelSizes331eb80[a_type];
    } else {
        keyCount = 0;
        keys = nullptr;
        keyType = 0;
        unk64 = 0;
    }
}