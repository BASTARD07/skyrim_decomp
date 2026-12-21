// Source exposure: mixed (the pinned image listing; NiFloatKey and KeyDeleter come from an included unit that draws on CrashLogger names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownerf89b30, Functionf89b30, keyCount, keys, keyType, unk00, unk24, unk64, g_keyChannelSizes331eb80: GUESS(low) STANDIN; only what the code uses is declared.
// NiFloatKey, KeyDeleter, NiFloatKey::GetKeyDeleter, g_floatKeyDeleters331e700: declared in the included header, which labels them; nothing is copied from it here.
// a_count, a_keys, a_type, deleter, unk14: GUESS(low) STANDIN; placeholder names
// GetKeyDeleter: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include "../../gamebryo/nimain/NiUVData_f8a060.h"

// Channel size of each key type.
extern const std::uint8_t g_keyChannelSizes331eb80[];

class Ownerf89b30
{
public:
    // Frees the key array held now, then stores the new array, its count and its type, or clears all three when either the array or the count is empty.
    void Functionf89b30(NiFloatKey* a_keys, std::uint32_t a_count, std::int32_t a_type);  // compared: 0xf89b30

    std::uint64_t unk00[2];       // 00
    std::uint32_t keyCount;       // 10
    std::uint32_t unk14;          // 14
    NiFloatKey* keys;             // 18
    std::int32_t keyType;         // 20
    std::uint32_t unk24[16];      // 24
    std::uint8_t unk64;           // 64
};