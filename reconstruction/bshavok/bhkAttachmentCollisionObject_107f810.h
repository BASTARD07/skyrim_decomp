// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources through the included shared headers).
// Code origin: original reconstruction from the listing; the form follows the matched 0x107fa10 (reconstruction/gamebryo/nimain/WeaponObject_107fa10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// bhkAttachmentCollisionObject, bhkBlendCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// bhkAttachmentCollisionObject::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkBlendCollisionObject::CopyMembers: GUESS(medium); CrashLogger lists this address only as bhkCollisionObject::sub_140DE5B70
// bhkBlendCollisionObject::bhkBlendCollisionObject, bhkAttachmentCollisionObject::instanceCount, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/MemoryManager.h"
#include "declarations/NiObject.h"

class bhkBlendCollisionObject : public NiObject
{
public:
    bhkBlendCollisionObject();  // external
    void CopyMembers(bhkBlendCollisionObject* a_clone, NiCloningProcess& a_cloning);  // external

    std::uint8_t unk10[0x38];  // 10
};
static_assert(sizeof(bhkBlendCollisionObject) == 0x48, "bhkBlendCollisionObject size");

class bhkAttachmentCollisionObject : public bhkBlendCollisionObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    bhkAttachmentCollisionObject()
    {
        ++instanceCount;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // compared: 0x107f810

    static std::uint32_t instanceCount;
};
static_assert(sizeof(bhkAttachmentCollisionObject) == 0x48, "the allocation size CreateClone requests");
