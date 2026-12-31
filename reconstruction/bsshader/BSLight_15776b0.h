// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundNode, BSMultiBound, BSMultiBoundShape: STANDIN EXE_RTTI; partial views, the fuller ones are in the merged gamebryo/nimain/BSMultiBoundNode.h
// BSMultiBoundNode::multiBound, BSMultiBound::data, BSMultiBound::unk10: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundShape::GetType, BSMultiBoundShape::GetLength, BSMultiBoundShape::CheckBound: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the community header gives CheckBound a bool
// a_targetBound: GUESS(low)
// BSLight: from the included BSLight_1577100.h, labelled there
// The scene types: from the included BSLight_1577480.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/NiObject.h"
#include "BSLight_1577100.h"
#include "BSLight_1577480.h"

class BSMultiBound;

// The shape of a bound. The result of CheckBound has 32 bits, as the merged BSMultiBoundAABB.h also has it. The compiler gives the overload that is declared later the lower slot.
class BSMultiBoundShape : public NiObject
{
public:
    virtual std::uint32_t GetType() const = 0;                                    // 25
    virtual float         GetLength() = 0;                                        // 26
    virtual std::uint32_t CheckBound(const NiBound& a_targetBound) const = 0;       // 28
    virtual std::uint32_t CheckBound(const BSMultiBound& a_targetBound) const = 0;  // 27
};

// Partial view: the two functions that it adds to the table are left out.
class BSMultiBound : public NiObject
{
public:
    std::uint32_t      unk10;  // 10
    BSMultiBoundShape* data;   // 18
};
static_assert(offsetof(BSMultiBound, data) == 0x18, "BSMultiBound::data offset");

// Partial view: the functions that it adds to the table are left out.
class BSMultiBoundNode : public NiNode
{
public:
    BSMultiBound* multiBound;  // 128
};
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "BSMultiBoundNode::multiBound offset");
