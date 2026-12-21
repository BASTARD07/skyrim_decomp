// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// MagicTarget, MagicTarget::sub_140553220: CRASHLOGGER_PDB(59818@2026.10.24)
// Effect5d1820, ActiveEffect5d1820, ActiveEffectNode5d1820, Slot00..Slot07, Function1489c0, Function5bc830, effect48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Effect5d1820
{
public:
    bool Function1489c0();
};

class ActiveEffect5d1820
{
public:
    bool Function5bc830(void* a_arg);

    std::uint8_t unk00[0x48];
    Effect5d1820* effect48;
};
static_assert(offsetof(ActiveEffect5d1820, effect48) == 0x48, "ActiveEffect5d1820::effect48 offset");

struct ActiveEffectNode5d1820
{
    ActiveEffect5d1820* item;
    ActiveEffectNode5d1820* next;
};
static_assert(offsetof(ActiveEffectNode5d1820, item) == 0x00, "ActiveEffectNode5d1820::item offset");
static_assert(offsetof(ActiveEffectNode5d1820, next) == 0x08, "ActiveEffectNode5d1820::next offset");

class MagicTarget
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual ActiveEffectNode5d1820* Slot07() = 0;

    bool sub_140553220(void* a_arg);
};
