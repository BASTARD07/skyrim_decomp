// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScopedResult1382d60, InnerIface1382d60, PrimaryBase1382d60, SecondaryBase1382d60, Owner1382d60, TouchFlag1382d60: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ScopedResult1382d60
{
    ~ScopedResult1382d60()
    {
        if (cleanup) {
            cleanup(data);
        }
        data = nullptr;
    }

    void* data;              // +0x00
    void (*cleanup)(void*);  // +0x08
};
static_assert(sizeof(ScopedResult1382d60) == 0x10, "ScopedResult1382d60 size mismatch");

class InnerIface1382d60
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void CallWith(ScopedResult1382d60& a_result);  // slot 3 (+0x18)
};

class PrimaryBase1382d60
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual InnerIface1382d60* GetInner();  // slot 9 (+0x48)

    std::uint8_t unk08[0x09];      // +0x08
    volatile std::uint8_t flag11;  // +0x11 // volatile: target reads byte at +0x11 (-0x7 from secondary base) before GetInner
    std::uint8_t unk12[0x06];      // +0x12
};
static_assert(sizeof(PrimaryBase1382d60) == 0x18, "PrimaryBase1382d60 size mismatch");

class SecondaryBase1382d60
{
public:
    virtual void Invoke(ScopedResult1382d60 a_result);  // slot 0 (+0x00)
};

class Owner1382d60
    : public PrimaryBase1382d60
    , public SecondaryBase1382d60
{
public:
    void Invoke(ScopedResult1382d60 a_result) override;  // compared: 0x1382d60
};
static_assert(offsetof(Owner1382d60, flag11) == 0x11, "Owner1382d60::flag11 offset mismatch");
static_assert(sizeof(SecondaryBase1382d60) == 0x8, "SecondaryBase1382d60 size mismatch");

inline void TouchFlag1382d60(Owner1382d60* a_owner);

inline void TouchFlag1382d60(Owner1382d60* a_owner)
{
    (void)a_owner->flag11;
}
