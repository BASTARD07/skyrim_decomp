// Source exposure: mixed (the pinned image listing; through the included and merged headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DebugTextData, DebugTextData::DebugTextData, DebugTextData::~DebugTextData: SYMBOLS(tesv-2013-map)
// x, y, unk08, unk10, text, unk28, unk2C, unk30, unk34, unk38, unk40: GUESS(low); as in unmapped/support/DebugTextData_f0500.h
// kDebugTextContext: GUESS(low)
// The line of unmapped/support/DebugTextData_f0500.h with another string class: the constructor gives its text back when a later step throws,
// and the class that header uses declares no destructor.
// AutoMemContext, BSString, NiPointer, NiRefObject: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSString_10d710.h"
#include "../../gamebryo/nimain/NiPointer.h"

// One line of debug text on the screen.
struct DebugTextData
{
    DebugTextData();   // compared: 0x1179e80
    ~DebugTextData();  // callee at 0x1179ff0

    float                                          x;      // 00
    float                                          y;      // 04
    std::int32_t                                   unk08;  // 08
    NiPointer<NiRefObject>                         unk10;  // 10
    BSString                                       text;   // 18
    float                                          unk28;  // 28
    std::uint32_t                                  unk2C;  // 2C
    std::uint32_t                                  unk30;  // 30
    std::uint32_t                                  unk34;  // 34
    std::uint32_t                                  unk38;  // 38
    void*                                          unk40;  // 40
};
static_assert(offsetof(DebugTextData, unk10) == 0x10, "DebugTextData::unk10 offset");
static_assert(offsetof(DebugTextData, text) == 0x18, "DebugTextData::text offset");
static_assert(offsetof(DebugTextData, unk28) == 0x28, "DebugTextData::unk28 offset");
static_assert(offsetof(DebugTextData, unk40) == 0x40, "DebugTextData::unk40 offset");
static_assert(sizeof(DebugTextData) == 0x48, "DebugTextData size");
