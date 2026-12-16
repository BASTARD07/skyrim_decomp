// Source exposure: mixed (binary analysis of the pinned image, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none declared.
// TESTopic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function3ee3d0, fullName, unk10, defaultNameIndex, FixedString20d280, DefaultNameHolder, DefaultNameEntry, gDefaultNames, Function20d280: GUESS(low); the layout offsets 8 and 0x12 and the table shape are measured from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString20d280
{
    const char* data;  // 00
};
static_assert(sizeof(FixedString20d280) == 0x08, "FixedString20d280 size");

struct DefaultNameHolder
{
    std::uint64_t unk00;  // 00
    const char*   name;   // 08
};
static_assert(offsetof(DefaultNameHolder, name) == 0x08, "name offset");

struct DefaultNameEntry
{
    DefaultNameHolder* holder;       // 00
    std::uint8_t       unk08[0x20];  // 08
};
static_assert(sizeof(DefaultNameEntry) == 0x28, "DefaultNameEntry size");

extern DefaultNameEntry gDefaultNames[];
std::uint32_t Function20d280(const FixedString20d280* a_str);

class TESTopic
{
public:
    virtual ~TESTopic();  // 00
    std::uint32_t Function3ee3d0() const;  // compared: 0x3ee3d0

    FixedString20d280 fullName;          // 08
    std::uint16_t    unk10;              // 10
    std::uint16_t    defaultNameIndex;   // 12
};
static_assert(offsetof(TESTopic, fullName) == 0x08, "fullName offset");
static_assert(offsetof(TESTopic, defaultNameIndex) == 0x12, "defaultNameIndex offset");
