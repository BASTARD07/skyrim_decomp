// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBillboardNode, NiNode: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// SetFaceMode, a_mode: GUESS(low)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// NiNode::AttachChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::unk110, a_size: GUESS(low) STANDIN; the base, whose constructor is out of line
// NiBillboardNode::unk128, a_childCount: GUESS(low); the base gets a child count of zero, and the offset placeholder names the 16-bit word after it, which starts at one
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiAVObject_f09600.h"

class NiNode : public NiAVObject
{
public:
    explicit NiNode(std::uint32_t a_childCount);

    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35

    std::uint8_t unk110[0x18];  // 110
};

class NiBillboardNode : public NiNode
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBillboardNode() :
        NiNode(0),
        unk128(1)
    {
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    // NOTE: original clears only the two low bits before it sets the new mode, so other old bits of the mode stay.
    void SetFaceMode(std::uint16_t a_mode)
    {
        unk128 &= ~3;
        unk128 |= a_mode;
    }

    std::uint16_t unk128;  // 128
};
static_assert(sizeof(NiBillboardNode) == 0x130, "the allocation size both factories request");
