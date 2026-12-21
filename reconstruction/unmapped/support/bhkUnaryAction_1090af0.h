// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// bhkUnaryAction, bhkUnaryAction::SaveBinary_140DEB7E0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream1090af0, ActionInner1090af0, ActionRef1090af0, Slot00..Slot0C, Function10827d0, referencedObject10, inner30, field18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream1090af0
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void Slot0B() = 0;
    virtual void Slot0C(void* a_value) = 0;
};

struct ActionInner1090af0
{
    std::uint8_t unk00[0x18];
    void* field18;
};
static_assert(offsetof(ActionInner1090af0, field18) == 0x18, "ActionInner1090af0::field18 offset");

struct ActionRef1090af0
{
    std::uint8_t unk00[0x30];
    ActionInner1090af0* inner30;
};
static_assert(offsetof(ActionRef1090af0, inner30) == 0x30, "ActionRef1090af0::inner30 offset");

class bhkUnaryAction
{
public:
    void Function10827d0(NiStream1090af0* a_stream);
    void SaveBinary_140DEB7E0(NiStream1090af0* a_stream);

    std::uint8_t unk00[0x10];
    ActionRef1090af0* referencedObject10;
};
static_assert(offsetof(bhkUnaryAction, referencedObject10) == 0x10, "bhkUnaryAction::referencedObject10 offset");
