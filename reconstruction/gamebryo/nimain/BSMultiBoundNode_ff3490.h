// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundNode, BSNiNode: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
// BSNiNode::unk10, a_size: GUESS(low) STANDIN; the base, whose constructor is out of line
// BSMultiBoundNode::multiBound, ::cullingMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBound: GUESS(low) STANDIN; the pointed-to type
// BSMultiBoundNode::unk134: GUESS(low); the 32 bits after the culling mode, which the constructor also zeroes
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class BSMultiBound;

// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the pointer member, which starts empty
template <class T>
class NiPointer
{
public:
    T* _ptr{ nullptr };  // 00
};

class BSNiNode : public NiObject
{
public:
    BSNiNode();

    std::uint8_t unk10[0x118];  // 10
};

class BSMultiBoundNode : public BSNiNode
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSMultiBoundNode() :
        cullingMode(0),
        unk134(0)
    {
    }

    // Build an empty object for the stream loader.
    static NiObject* CreateObject();
    static NiObject* CreateStreamObject();

    NiPointer<BSMultiBound> multiBound;  // 128
    std::uint32_t cullingMode;           // 130
    std::uint32_t unk134;                // 134
};
static_assert(sizeof(BSMultiBoundNode) == 0x138, "the allocation size both factories request");
