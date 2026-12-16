// Source exposure: mixed (CrashLogger names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bnet___detail__Composite, bnet___detail__Composite::Func5_1411864D0: CRASHLOGGER_PDB(59818@2026.10.24)
// CompositeInterface, Check, GetInterface, Slot00, Slot01, Slot02, Slot03, Slot04, Slot06, Slot07: GUESS(low) STANDIN
// unknown08, enabled, unknown11, attachment: GUESS(low)
// Bnet___detail__Composite: GUESS(low) STANDIN; capitalized spelling of bnet___detail__Composite for the unit
#pragma once

#include <cstdint>
#include <cstddef>
class CompositeInterface
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual std::uint8_t Check() = 0;
};

class Bnet___detail__Composite
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual bool Func5_1411864D0();  // compared: 0x1382d00
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual CompositeInterface* GetInterface() = 0;

    std::uint8_t unknown08[8];
    // The matching independent read suggests a shared status. The qualifier is tentative.
    // volatile: a related composite operation exchanges the flag at this offset on a child.
    volatile bool enabled;
    std::uint8_t unknown11[0x27];
    void* attachment;
};
static_assert(offsetof(Bnet___detail__Composite, enabled) == 0x10, "flag offset");
static_assert(offsetof(Bnet___detail__Composite, attachment) == 0x38, "attachment offset");
