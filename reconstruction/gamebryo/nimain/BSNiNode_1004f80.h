// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNiNode, NiNode: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiCloningProcess, CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiNode::unk10, a_dest, a_arg: GUESS(low) STANDIN; the base, whose constructor and CopyMembers are out of line
// NiNode::Unk_25 to ::Unk_2E: GUESS(low) STANDIN; placeholders so UpdateWorldBound lands on slot 0x2F
// NiNode::UpdateWorldBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiAVObject slot 0x2F, as in the shared NiAVObject.h
// a_size, a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyMembers: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiNode : public NiObject
{
public:
    explicit NiNode(std::uint32_t a_arg);

    // Copy this object's members into a clone; out of line in the image.
    void CopyMembers(NiNode* a_dest, NiCloningProcess& a_cloning);

    virtual void Unk_25();            // 25
    virtual void Unk_26();            // 26
    virtual void Unk_27();            // 27
    virtual void Unk_28();            // 28
    virtual void Unk_29();            // 29
    virtual void Unk_2A();            // 2A
    virtual void Unk_2B();            // 2B
    virtual void Unk_2C();            // 2C
    virtual void Unk_2D();            // 2D
    virtual void Unk_2E();            // 2E
    virtual void UpdateWorldBound();  // 2F

    std::uint8_t unk10[0x118];  // 10
};

class BSNiNode : public NiNode
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSNiNode() : NiNode(0)
    {
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;
};
static_assert(sizeof(BSNiNode) == 0x128, "the allocation size the factory requests");
