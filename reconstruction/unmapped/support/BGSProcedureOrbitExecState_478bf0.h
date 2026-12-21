// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureOrbitExecState, BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// OrbitSaveTarget, SaveFormId, GetSaveId, SaveTarget, SaveExecState, unk00, target, secondaryTarget, flag18, flag19: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void SaveFormId(std::uint64_t formId, std::uint32_t flags);
    void SaveDataEndian(const void* data, std::uint32_t size, std::uint32_t count, std::uint32_t flags);
};

class OrbitSaveTarget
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
    virtual std::uint64_t* GetSaveId();  // vtable +0x98
    virtual void SaveTarget(BGSSaveGameBuffer* buffer);  // vtable +0xA0
};

class BGSProcedureOrbitExecState
{
public:
    void SaveExecState(BGSSaveGameBuffer* buffer);  // compared: 0x478bf0

    std::uint8_t unk00[0x08];
    OrbitSaveTarget* target;
    void* secondaryTarget;
    bool flag18;
    bool flag19;
};
static_assert(offsetof(BGSProcedureOrbitExecState, target) == 0x08, "BGSProcedureOrbitExecState::target offset");
static_assert(offsetof(BGSProcedureOrbitExecState, secondaryTarget) == 0x10, "BGSProcedureOrbitExecState::secondaryTarget offset");
static_assert(offsetof(BGSProcedureOrbitExecState, flag18) == 0x18, "BGSProcedureOrbitExecState::flag18 offset");
static_assert(offsetof(BGSProcedureOrbitExecState, flag19) == 0x19, "BGSProcedureOrbitExecState::flag19 offset");
