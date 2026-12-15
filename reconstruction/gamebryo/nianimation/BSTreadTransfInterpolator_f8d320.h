// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// TreadTransformEntry, fixedString: GUESS(low); the 0x48-byte array element, its fixed string at 0x40
// BSFixedString::~BSFixedString: GUESS(low) STANDIN; declaration only, body out of unit
// BSTreadTransfInterpolator, Links: GUESS(low) STANDIN; owner view used only to emit the element vector deleting destructor
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    const char* data;
    ~BSFixedString();
};

struct TreadTransformEntry
{
    std::uint8_t unk00[0x40];
    BSFixedString fixedString;
    ~TreadTransformEntry() = default;
};
static_assert(sizeof(TreadTransformEntry) == 0x48, "tread transform entry size");
static_assert(offsetof(TreadTransformEntry, fixedString) == 0x40, "fixed string offset");

class BSTreadTransfInterpolator
{
public:
    ~BSTreadTransfInterpolator();

    TreadTransformEntry* Links;
};
