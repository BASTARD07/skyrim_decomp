// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureBase: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcedureValidator, ProcedureValidator::unk00, ProcedureDataItem, ProcedureDataItem::Validate, ProcedureDataTable, ProcedureDataTable::GetByIndex, ProcedureValidationContext, ProcedureValidationContext::arg0, ProcedureValidationContext::arg1, ProcedureValidationContext::dataTable, ProcedureDataSlot, ProcedureDataSlot::ptr, ProcedureDataSlot::index, BGSProcedureBase::CheckSlot, BGSProcedureBase::ValidateData, BGSProcedureBase::slots, BGSProcedureBase::unk10, BGSProcedureBase::slotCount, BGSProcedureBase::unk1C, BGSProcedureBase::directPointers, a_context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ProcedureValidator
{
    ProcedureValidator(void* a_arg0, void* a_arg1);

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(ProcedureValidator) == 0x10, "ProcedureValidator size");

class ProcedureDataItem
{
public:
    virtual ~ProcedureDataItem();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual bool Validate(ProcedureValidator* a_validator);  // 05 (+0x28)
};

class ProcedureDataTable
{
public:
    ProcedureDataItem* GetByIndex(std::uint8_t a_index);
};

struct ProcedureValidationContext
{
    void* arg0;                     // 00
    void* arg1;                     // 08
    ProcedureDataTable* dataTable;  // 10
};
static_assert(offsetof(ProcedureValidationContext, dataTable) == 0x10, "ProcedureValidationContext::dataTable offset");

union ProcedureDataSlot
{
    ProcedureDataItem* ptr;
    std::uint8_t index;
};
static_assert(sizeof(ProcedureDataSlot) == 0x08, "ProcedureDataSlot size");

class BGSProcedureBase
{
public:
    virtual ~BGSProcedureBase();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual bool CheckSlot(std::uint32_t a_index);  // 14 (+0xA0)

    bool ValidateData(const ProcedureValidationContext* const* a_context);

    ProcedureDataSlot* slots;  // 08
    std::uint64_t unk10;       // 10
    std::uint32_t slotCount;   // 18
    std::uint32_t unk1C;       // 1C
    bool directPointers;       // 20
};
static_assert(offsetof(BGSProcedureBase, slots) == 0x08, "BGSProcedureBase::slots offset");
static_assert(offsetof(BGSProcedureBase, slotCount) == 0x18, "BGSProcedureBase::slotCount offset");
static_assert(offsetof(BGSProcedureBase, directPointers) == 0x20, "BGSProcedureBase::directPointers offset");
