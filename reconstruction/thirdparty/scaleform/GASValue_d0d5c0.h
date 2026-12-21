// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASValue: GUESS(low)
// GASValue::SetAsCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GASValue::type, handle, DropRefs, kCharacterType, GFxASCharacter, GFxASCharacter::handle, GetHandle, GFxCharacterHandle, refCount: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// Reference counted handle that stands for a character in a value.
struct GFxCharacterHandle
{
    std::int32_t refCount;  // 00
};

class GFxASCharacter
{
public:
    GFxCharacterHandle* GetHandle();  // external

    std::uint8_t unk00[0xD0];       // 00
    GFxCharacterHandle* handle;     // D0
};
static_assert(offsetof(GFxASCharacter, handle) == 0xD0, "GFxASCharacter::handle offset");

class GASValue
{
public:
    void SetAsCharacter(GFxASCharacter* a_character);  // compared: 0xd0d5c0
    void DropRefs();  // external

    static const std::uint8_t kCharacterType = 7;

    std::uint8_t type;              // 00
    GFxCharacterHandle* handle;     // 08
};
static_assert(offsetof(GASValue, handle) == 0x8, "GASValue::handle offset");
