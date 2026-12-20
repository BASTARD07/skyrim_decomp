// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BGSProcedureTreeBranch, children, childCount: GUESS(low); layout read from the listing
// ProcedureItem, ProcedureElement, Unk_05, Unk_06, Unk_09, Vfunc16: GUESS(low); slot offsets read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class ProcedureElement
{
public:
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void unk08();
    virtual void unk09();
    virtual void unk0A();
    virtual void unk0B();
    virtual void unk0C();
    virtual void unk0D();
    virtual void unk0E();
    virtual void unk0F();
    virtual bool Vfunc16(void* a_arg);
};

class ProcedureItem
{
public:
    virtual ~ProcedureItem();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Load(void* a_mod);
    virtual void Unk_04();
    virtual void** Unk_05();
    virtual void** Unk_06();
    virtual void unk07();
    virtual void unk08();
    virtual std::uint32_t Unk_09();

    void* field08;
};

class BGSProcedureTreeBranch : public ProcedureItem
{
public:
    bool Function48aff0(ProcedureItem* a_other);

    ProcedureElement** children;     // 10
    std::uint8_t      unk18[0x8];
    std::uint32_t     childCount;    // 20
    std::uint8_t      unk24[0xC];
};
static_assert(offsetof(BGSProcedureTreeBranch, children) == 0x10, "children offset");
static_assert(offsetof(BGSProcedureTreeBranch, childCount) == 0x20, "childCount offset");
static_assert(sizeof(BGSProcedureTreeBranch) == 0x30, "BGSProcedureTreeBranch size");
