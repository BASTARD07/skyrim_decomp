// Source exposure: mixed (CrashLogger PDB symbol name; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureUseMagicExecState::Handle_14042E730: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureUseMagicExecState, MagicCaster, ActorProcess, MagicActor, MagicExecContext, actor, unk00, flagsCC, unkD0, currentProcess, unk38, unk40, castingSource, ClearAimState, SetRotationX, GetMagicCaster, InterruptCast, ClearSpell, SetFlag6fe8b0, ResetState727d10, ResetState727d50, ResetState6f22b0, ResetState700dc0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot20, Slot21, Slot22: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MagicCaster
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void ClearSpell(void* a_spell);

    void InterruptCast(bool a_refund);
};

class ActorProcess
{
public:
    void SetFlag6fe8b0(bool a_value);
    void ResetState727d10(std::uint32_t a_value);
    void ResetState727d50(std::uint32_t a_value);
    void ResetState6f22b0(std::uint32_t a_value);
    void ResetState700dc0(std::uint32_t a_value);
};

class MagicActor
{
public:
    void ClearAimState();
    void SetRotationX(float a_angle);
    MagicCaster* GetMagicCaster(std::uint32_t a_source);

    std::uint8_t unk00[0xCC];     // 00
    std::uint32_t flagsCC;        // CC
    std::uint8_t unkD0[0x28];     // D0
    ActorProcess* currentProcess; // F8
};
static_assert(offsetof(MagicActor, flagsCC) == 0xCC, "MagicActor::flagsCC offset");
static_assert(offsetof(MagicActor, currentProcess) == 0xF8, "MagicActor::currentProcess offset");

struct MagicExecContext
{
    MagicActor* actor;  // 00
};

class BGSProcedureUseMagicExecState
{
public:
    void Handle_14042E730(const MagicExecContext& a_context);  // compared: 0x4906c0

    std::uint8_t unk00[0x38];     // 00
    void* unk38;                  // 38
    std::uint8_t unk40[0x0C];     // 40
    std::uint32_t castingSource;  // 4C
};
static_assert(offsetof(BGSProcedureUseMagicExecState, unk38) == 0x38, "BGSProcedureUseMagicExecState::unk38 offset");
static_assert(offsetof(BGSProcedureUseMagicExecState, castingSource) == 0x4C, "BGSProcedureUseMagicExecState::castingSource offset");
