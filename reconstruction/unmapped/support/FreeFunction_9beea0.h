// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (shared repository headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, following FreeFunction_9bdee0.cpp.
// Owner_9beea0, SkyrimVM_9beea0, g_skyrimVM_9beea0, ReadTextRaw_9beea0, Function9beea0, a_unused, a_key, a_storage, a_id, a_firstText, a_secondText, a_text, unk000, unk488: GUESS(low) STANDIN
// BSStorage, BSFixedString, BSFixedStringCS, MemoryContextScope: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedStringCS_14dd760.h"
#include "bscore/BSStorage.h"
#include "bscore/MemoryContextScope.h"

bool ReadTextRaw_9beea0(BSStorage* a_storage, BSFixedString& a_text);  // external: 0x148aba0

class Owner_9beea0
{
public:
    void SetRecord(std::uint32_t a_key, std::uint32_t a_id, BSFixedString& a_firstText,
                   BSFixedString& a_secondText);  // external: 0x9b51f0
};

class SkyrimVM_9beea0
{
public:
    std::uint8_t unk000[0x488];  // 000
    Owner_9beea0 unk488;         // 488
};
static_assert(offsetof(SkyrimVM_9beea0, unk488) == 0x488, "SkyrimVM_9beea0::unk488 offset");

extern SkyrimVM_9beea0* g_skyrimVM_9beea0;  // external: 0x21a36e0

void Function9beea0(void* a_unused, std::uint32_t a_key, BSStorage& a_storage);  // compared: 0x9beea0
