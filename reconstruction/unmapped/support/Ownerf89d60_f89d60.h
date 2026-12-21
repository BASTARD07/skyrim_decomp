// Source exposure: mixed (the pinned image listing; NiFloatKey and KeyDeleter come from an included unit that draws on CrashLogger names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf89b30 (unmapped/support/Ownerf89b30_f89b30): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Ownerf89d60, Functionf89d60, keyCount, keys, keyType, unk00, unk10, unk54, unk67, g_keyChannelSizes331eb80: GUESS(low) STANDIN; only what the code uses is declared.
// NiFloatKey, KeyDeleter, NiFloatKey::GetKeyDeleter, g_floatKeyDeleters331e700: declared in the included header, which labels them; nothing is copied from it here.
// a_count, a_keys, a_type, deleter: GUESS(low) STANDIN; placeholder names
// GetKeyDeleter: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include "../../gamebryo/nimain/NiUVData_f8a060.h"

// Channel size of each key type.
// The global is declared only here; it is defined in another unit of the game.
extern const std::uint8_t g_keyChannelSizes331eb80[];

class Ownerf89d60
{
public:
    // Frees the key array held now, then stores the new array, its count and its type, or clears all three when either the array or the count is empty.
    void Functionf89d60(NiFloatKey* a_keys, std::uint32_t a_count, std::int32_t a_type);  // compared: 0xf89d60

    std::uint64_t unk00[2];       // 00
    std::uint32_t unk10[13];      // 10
    std::uint32_t keyCount;       // 44
    NiFloatKey* keys;             // 48
    std::int32_t keyType;         // 50
    std::uint8_t unk54[19];     // 54
    std::uint8_t unk67;           // 67
};