// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxFontMap, GFxFontMap::ctor, GFxFontMap::~GFxFontMap: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// GFxFontMap::ctor, GFxState, StateType, GMemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// FontMapData, gGlobalHeap, refCount, stateType, unk0C, unk14, unk00, data, Alloc: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "generated/crashlogger_pdb/types/StateType.h"

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t a_size, const void* a_info);  // 50
};

extern GMemoryHeap* gGlobalHeap;

class GFxState
{
public:
    explicit GFxState(StateType a_type)
    {
        stateType = a_type;
        refCount = 1;
    }
    virtual ~GFxState();

    // volatile: ref count is accessed atomically across threads in Scaleform
    volatile std::int32_t refCount;  // 08
    std::uint32_t unk0C;             // 0C
    StateType stateType;             // 10
    std::uint32_t unk14;             // 14
};
static_assert(offsetof(GFxState, refCount) == 0x08, "GFxState::refCount offset");
static_assert(offsetof(GFxState, stateType) == 0x10, "GFxState::stateType offset");
static_assert(sizeof(GFxState) == 0x18, "GFxState size");

struct FontMapData
{
    void* unk00;  // 00
};
static_assert(sizeof(FontMapData) == 0x08, "FontMapData size");

class GFxFontMap : public GFxState
{
public:
    virtual ~GFxFontMap();  // 00
    GFxFontMap();  // compared: 0xe74200

    FontMapData* data;  // 18
};
static_assert(offsetof(GFxFontMap, data) == 0x18, "GFxFontMap::data offset");
static_assert(sizeof(GFxFontMap) == 0x20, "GFxFontMap size");
