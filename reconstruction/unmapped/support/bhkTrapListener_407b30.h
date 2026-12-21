// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkTrapListener: CRASHLOGGER_PDB(59818@2026.10.24)
// Func1_1403A7EA0, TrapListenerConcrete_407b30, TrapListenerPrimaryBase_407b30, TrapNodeA_407b30, TrapNodeB_407b30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TrapNodeA_407b30
{
    void Handle(float a_delta, bool* a_outFlag, bool a_state);  // 0x4066c0

    std::uint8_t unk00[0x10];  // 0x00
    TrapNodeA_407b30* next;    // 0x10
};
static_assert(offsetof(TrapNodeA_407b30, next) == 0x10, "next offset");

struct TrapNodeB_407b30
{
    virtual ~TrapNodeB_407b30();          // 0x00
    virtual void Slot01() = 0;            // 0x08
    virtual void Notify(bool* a_flag) = 0;  // 0x10

    std::uint8_t unk08[0x08];  // 0x08
    TrapNodeB_407b30* next;    // 0x10
};
static_assert(offsetof(TrapNodeB_407b30, next) == 0x10, "next offset");

struct TrapListenerPrimaryBase_407b30
{
    virtual ~TrapListenerPrimaryBase_407b30();  // 0x00
    TrapNodeB_407b30* listB;                    // 0x08
};
static_assert(sizeof(TrapListenerPrimaryBase_407b30) == 0x10, "TrapListenerPrimaryBase_407b30 size");

class bhkTrapListener
{
public:
    virtual ~bhkTrapListener();  // 0x00
    void Func1_1403A7EA0(float a_delta);  // compared: 0x407b30

    std::uint8_t unk08[0x18];  // 0x08
    TrapNodeA_407b30* listA;   // 0x20
    bool active;               // 0x28
};
static_assert(offsetof(bhkTrapListener, listA) == 0x20, "listA offset");
static_assert(offsetof(bhkTrapListener, active) == 0x28, "active offset");

class TrapListenerConcrete_407b30 : public TrapListenerPrimaryBase_407b30, public bhkTrapListener
{
};
