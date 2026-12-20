// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing; through MemoryManager.h, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the allocator and clone form follow the matched BSFadeNode_14e57e0 unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLeafAnimNode::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFadeNode, NiNode, NiObject: EXE_RTTI
// CreateClone, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function14e7f80, CopyMembers, avFlags, gap008, gapF8, gap130, gap154, unk158, fadeKind, upperBits: GUESS(low); placeholder names at the committed community offsets
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"

class NiCloningProcess;

class NiObject
{
public:
    virtual ~NiObject();
};

class NiNode : public NiObject
{
public:
    NiNode(std::uint16_t initialCapacity);
    ~NiNode() override;

    void Function14e7f80(NiNode* node);

    std::uint8_t  gap008[0xEC];
    // F4: object flags
    std::uint32_t avFlags;
    std::uint8_t  gapF8[0x30];
};
static_assert(sizeof(NiNode) == 0x128, "node size");

class BSFadeNode : public NiNode
{
public:
    BSFadeNode();
    ~BSFadeNode() override;

    // 128
    float        unk128;
    float        unk12C;
    std::uint8_t gap130[0x23];
    // 153
    std::uint8_t fadeKind : 4;
    std::uint8_t upperBits : 4;
    std::uint8_t gap154[0x4];
};
static_assert(sizeof(BSFadeNode) == 0x158, "fade node size");

class BSLeafAnimNode : public BSFadeNode
{
public:
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    BSLeafAnimNode();
    ~BSLeafAnimNode() override;

    NiObject* CreateClone(NiCloningProcess& cloning);
    void CopyMembers(BSLeafAnimNode* clone, NiCloningProcess& cloning);

    std::uint8_t unk158[0x18];
};
static_assert(sizeof(BSLeafAnimNode) == 0x170, "leaf node size");
