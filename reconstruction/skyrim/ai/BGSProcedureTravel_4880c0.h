// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTravel, BGSProcedureTravel::Func9_1404263D0: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureTravel::unk00, BGSProcedureTravel::unk08, BGSProcedureTravel::Function45c070, Unk45c380, Unk45c380::Function45c380, Unk45c380::unk00, ProcedureOwner4880c0, ProcedureOwner4880c0::unk00, ProcedureOwner4880c0::unk10, ProcedureContext4880c0, ProcedureContext4880c0::owner, ProcedureContext4880c0::state, ProcedureState4880c0, ProcedureState4880c0::unk00, ProcedureState4880c0::target, ProcedureState4880c0::unk10, ProcedureState4880c0::unk18, ProcedureState4880c0::flag22, ProcedureTarget4880c0, ProcedureTarget4880c0::Slot00 to ProcedureTarget4880c0::Slot18, LookupResult4880c0, LookupResult4880c0::unk00, LookupResult4880c0::flags, kLookupKind, kLookupFlagMask: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Something the procedure acts on; slot 18 answers whether it is ready.
class ProcedureTarget4880c0
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual bool Slot18();  // 18
};

struct ProcedureState4880c0
{
    std::uint64_t unk00;  // 00
    ProcedureTarget4880c0* target;  // 08
    std::uint64_t unk10;  // 10
    std::uint8_t unk18[0xA];  // 18
    bool flag22;  // 22
};
static_assert(offsetof(ProcedureState4880c0, target) == 0x08, "target offset");
static_assert(offsetof(ProcedureState4880c0, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(ProcedureState4880c0, flag22) == 0x22, "flag22 offset");

struct ProcedureOwner4880c0
{
    std::uint8_t unk00[0x10];  // 00
    void* unk10;  // 10
};
static_assert(offsetof(ProcedureOwner4880c0, unk10) == 0x10, "unk10 offset");

struct ProcedureContext4880c0
{
    ProcedureOwner4880c0* owner;  // 00
    ProcedureState4880c0* state;  // 08
};
static_assert(offsetof(ProcedureContext4880c0, state) == 0x08, "state offset");

struct LookupResult4880c0
{
    std::uint8_t unk00[0x8];  // 00
    std::uint8_t flags;  // 08
};
static_assert(offsetof(LookupResult4880c0, flags) == 0x08, "flags offset");

// Kind passed to the lookup, and the flag bit of the result that is read.
constexpr std::uint32_t kLookupKind = 2;
constexpr std::uint8_t kLookupFlagMask = 0x2;

class Unk45c380
{
public:
    // Looks up the entry of the given kind for the context value.
    LookupResult4880c0* Function45c380(std::uint32_t a_kind, void* a_context);

    std::uint8_t unk00[0x19];  // 00
};

class BGSProcedureTravel
{
public:
    // Stores a target lookup through the third argument.
    std::uint64_t Function45c070(ProcedureContext4880c0* a_context, void* a_unused, ProcedureTarget4880c0** a_target);

    // Does nothing when the target is ready; otherwise looks one up and records a flag of its entry.
    void Func9_1404263D0(ProcedureContext4880c0* a_context);  // compared: 0x4880c0

    std::uint64_t unk00;  // 00
    Unk45c380 unk08;  // 08
};
static_assert(offsetof(BGSProcedureTravel, unk08) == 0x08, "unk08 offset");
