// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// hkbCharacter, hkbCharacter::getName, hkbCharacterSetup, hkbCharacterData, hkbCharacterStringData: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStringPtr, stringAndFlag, name, setup, data, stringData: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkStringPtr
{
    hkStringPtr();  // external
    hkStringPtr(const hkStringPtr& a_rhs);  // external

    std::uintptr_t stringAndFlag;
};

struct hkbCharacterStringData
{
    std::uint8_t pad00[0xA0];
    hkStringPtr name;
};

static_assert(offsetof(hkbCharacterStringData, name) == 0xA0, "hkbCharacterStringData::name offset");

struct hkbCharacterData
{
    std::uint8_t pad00[0x98];
    hkbCharacterStringData* stringData;
};

static_assert(offsetof(hkbCharacterData, stringData) == 0x98, "hkbCharacterData::stringData offset");

struct hkbCharacterSetup
{
    std::uint8_t pad00[0x40];
    hkbCharacterData* data;
};

static_assert(offsetof(hkbCharacterSetup, data) == 0x40, "hkbCharacterSetup::data offset");

class hkbCharacter
{
public:
    hkStringPtr getName() const;  // compared: 0xad7c90

    std::uint8_t pad00[0x28];
    hkStringPtr name;
    std::uint8_t pad30[0x20];
    hkbCharacterSetup* setup;
};

static_assert(offsetof(hkbCharacter, name) == 0x28, "hkbCharacter::name offset");
static_assert(offsetof(hkbCharacter, setup) == 0x50, "hkbCharacter::setup offset");
