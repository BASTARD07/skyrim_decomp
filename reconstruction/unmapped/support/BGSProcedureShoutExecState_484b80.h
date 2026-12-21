// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureShoutExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// Func0_140422FB0, ShoutLocation_484b80, ShoutProcedure_484b80, ShoutHandler_484b80, ShoutLocationMgr_484b80, ShoutProcedureMgr_484b80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ShoutHandler_484b80
{
    virtual ~ShoutHandler_484b80();       // 0x00
    virtual void Slot01() = 0;            // 0x08
    virtual void Release(void* a_obj);    // 0x10
};

struct ShoutLocation_484b80
{
    virtual ~ShoutLocation_484b80();          // 0x00
    virtual void Slot01() = 0;                // 0x08
    virtual void Slot02() = 0;                // 0x10
    virtual void Slot03() = 0;                // 0x18
    virtual void Slot04() = 0;                // 0x20
    virtual void Slot05() = 0;                // 0x28
    virtual void Slot06() = 0;                // 0x30
    virtual void Slot07() = 0;                // 0x38
    virtual void Slot08() = 0;                // 0x40
    virtual void Slot09() = 0;                // 0x48
    virtual void Slot10() = 0;                // 0x50
    virtual void Slot11() = 0;                // 0x58
    virtual void Slot12() = 0;                // 0x60
    virtual void Slot13() = 0;                // 0x68
    virtual void Slot14() = 0;                // 0x70
    virtual void Slot15() = 0;                // 0x78
    virtual void Slot16() = 0;                // 0x80
    virtual void Slot17() = 0;                // 0x88
    virtual void Slot18() = 0;                // 0x90
    virtual std::uint64_t GetTypeId() = 0;    // 0x98
};

struct ShoutProcedure_484b80
{
    virtual ~ShoutProcedure_484b80();         // 0x00
    virtual void Slot01() = 0;                // 0x08
    virtual void Slot02() = 0;                // 0x10
    virtual void Slot03() = 0;                // 0x18
    virtual void Slot04() = 0;                // 0x20
    virtual std::uint64_t GetTypeId() = 0;    // 0x28
};

struct ShoutLocationMgr_484b80
{
    ShoutHandler_484b80* Lookup(std::uint64_t a_id);  // 0x461a70
};

struct ShoutProcedureMgr_484b80
{
    ShoutHandler_484b80* Lookup(std::uint64_t a_id);  // 0x45d070
};

ShoutLocationMgr_484b80* GetLocationMgr_484b80();    // 0x449860
ShoutProcedureMgr_484b80* GetProcedureMgr_484b80();  // 0x45adc0

class BGSProcedureShoutExecState
{
public:
    void Func0_140422FB0();  // compared: 0x484b80

    std::uint8_t unk00[0x18];           // 0x00
    ShoutLocation_484b80* location;     // 0x18
    ShoutProcedure_484b80* procedure;   // 0x20
};
static_assert(offsetof(BGSProcedureShoutExecState, location) == 0x18, "location offset");
static_assert(offsetof(BGSProcedureShoutExecState, procedure) == 0x20, "procedure offset");
