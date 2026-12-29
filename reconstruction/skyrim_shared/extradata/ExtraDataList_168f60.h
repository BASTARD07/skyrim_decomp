// Source exposure: mixed (community declarations; the public Fallout 4 sibling; CrashLogger PDB names and layouts; the pinned image listing; the sources named in the included headers; names of the 2013 symbol map and run-time type information in included headers).
// Code origin: adapted from the cited sibling body to the calls and layouts of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_f_f4.cpp:156
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_f_o2.cpp:127 (the step that makes a missing record)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:213 resembles BSExtraData::operator new (found by the origin check; nothing was adapted from it; CC0-1.0)
// ExtraDataList::RemoveActivateRefChild, apChild, ExtraActivateRefChildren::ExtraActivateRefChildren: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ExtraDataList, ExtraDataList::_lock, ExtraDataList::GetByType, ExtraDataList::Add, a_type, BSExtraData, BSExtraData::next, a_size, ExtraDataType, kActivateRefChildren, TESObjectREFR, TESObjectREFR::GetHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// REF_ACTIVATE_DATA, ExtraActivateRefChildren, ExtraActivateRefChildren::children: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::RemoveExtra17fa30: GUESS(low); as in the merged units
// REF_ACTIVATE_DATA::handle, delay, GetChildren, a_create, a_extra, a_delete, kExtraDataContext, context, guard, extra, list, node, data, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSSimpleList_3033e0.h"
#include "bscore/MemoryManager.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"

enum class ExtraDataType : std::uint32_t
{
    kActivateRefChildren = 0x53
};

// A reference that is activated together with another one, and how long after it.
struct REF_ACTIVATE_DATA
{
    ObjectRefHandle handle;  // 00
    float           delay;   // 04
};
static_assert(sizeof(REF_ACTIVATE_DATA) == 0x8, "REF_ACTIVATE_DATA size");

class BSExtraData
{
public:
    // Extra data live on the game heap.
    static void* operator new(std::size_t a_size) noexcept { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};

class ExtraActivateRefChildren : public BSExtraData
{
public:
    ExtraActivateRefChildren();  // not reached here

    BSSimpleList<REF_ACTIVATE_DATA*> children;  // 10
};
static_assert(offsetof(ExtraActivateRefChildren, children) == 0x10, "ExtraActivateRefChildren::children offset");

class TESObjectREFR
{
public:
    ObjectRefHandle GetHandle();  // compared callee: 0x2f60c0
};

class ExtraDataList
{
public:
    BSExtraData* GetByType(ExtraDataType a_type) const;                  // callee at 0x17e840
    BSExtraData* Add(BSExtraData* a_extra);                              // callee at 0x17e0e0, not reached here
    void         RemoveExtra17fa30(BSExtraData* a_extra, bool a_delete);  // compared callee: 0x17fa30

    // The record of the references that are activated together with the owner, made first when there is none and a_create is set.
    // NOTE: guess: the function below asks for no new record, and the unreachable part leaves two empty entries in the exception data.
    ExtraActivateRefChildren* GetChildren(bool a_create)
    {
        ExtraActivateRefChildren* extra = static_cast<ExtraActivateRefChildren*>(GetByType(ExtraDataType::kActivateRefChildren));
        if (!extra && a_create) {
            extra = new ExtraActivateRefChildren;
            Add(extra);
        }
        return extra;
    }

    void RemoveActivateRefChild(TESObjectREFR* apChild);  // compared: 0x168f60

    std::uint64_t   unk00[3];  // 00
    BSReadWriteLock _lock;     // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");
