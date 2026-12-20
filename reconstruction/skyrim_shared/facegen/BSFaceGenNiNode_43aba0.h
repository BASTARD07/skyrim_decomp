// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenNiNode, BSFaceGenNiNode::dtor_deleting, BSFaceGenNiNode::~BSFaceGenNiNode, BSFaceGenNiNode::GetRTTI, BSFaceGenNiNode::CreateClone, BSFaceGenNiNode::UpdateDownwardPass, BSFaceGenNiNode::FixSkinInstances: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenNiNode::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiNode, NiPointer, NiPointer::~NiPointer, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ownerRef, cachedValue, unk128, unk158, flags, unk162, unk164, DetachModelData, g_faceGenValue219e55c, refCount: GUESS(low)
// unk08, unk0C, released: GUESS(low); storage and the dword address handed to DetachModelData
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nismartpointer.h:128 resembles NiPointer::~NiPointer (found by preflight similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nismartpointer.h:145 resembles NiPointer::~NiPointer (found by preflight similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class NiNode
{
public:
    virtual ~NiNode();

    std::uint8_t unk08[0x120];  // 08
};
static_assert(sizeof(NiNode) == 0x128, "node size");

// Intrusive reference holder, released when destroyed.
template <class T>
struct NiPointer
{
    ~NiPointer()
    {
        T* held = ownerRef;
        // Atomic decrement of the shared reference count.
        if (held && _InterlockedDecrement(reinterpret_cast<volatile long*>(&held->refCount)) == 0) {
            held->DeleteThis();
        }
    }

    T* ownerRef;
};

// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern std::uint32_t g_faceGenValue219e55c;

class BSFaceGenNiNode : public NiNode
{
public:
    ~BSFaceGenNiNode() override;

    void DetachModelData(void** a_released);

    std::uint8_t unk128[0x28];        // 128
    NiPointer<NiRefObject> ownerRef;  // 150
    std::uint32_t unk158;             // 158
    std::uint32_t cachedValue;        // 15C
    std::uint16_t flags;              // 160
    std::uint16_t unk162;             // 162
    std::uint32_t unk164;             // 164
};
static_assert(offsetof(BSFaceGenNiNode, ownerRef) == 0x150, "ownerRef offset");
static_assert(offsetof(BSFaceGenNiNode, cachedValue) == 0x15C, "cachedValue offset");
static_assert(sizeof(BSFaceGenNiNode) == 0x168, "face node size");
