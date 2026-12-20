// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; declarations derived from the skeleton and the community headers named in the labels
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSwitchNode, NiSwitchNode::ctor, NiSwitchNode::~NiSwitchNode, NiSwitchNode::GetRTTI, NiSwitchNode::AsSwitchNode, NiSwitchNode::CreateClone, NiSwitchNode::LoadBinary, NiSwitchNode::LinkObject, NiSwitchNode::RegisterStreamables, NiSwitchNode::SaveBinary, NiSwitchNode::IsEqual, NiSwitchNode::UpdateControllers, NiSwitchNode::UpdateDownwardPass, NiSwitchNode::UpdateSelectedDownwardPass, NiSwitchNode::UpdateRigidDownwardPass, NiSwitchNode::UpdateWorldBound, NiSwitchNode::OnVisible, NiSwitchNode::AttachChild, NiSwitchNode::DetachChild1, NiSwitchNode::DetachChild2, NiSwitchNode::DetachChildAt1, NiSwitchNode::DetachChildAt2, NiSwitchNode::SetAt1, NiSwitchNode::SetAt2: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiSwitchNode::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// flags, index, savedTime, revID, childRevID, unknown12a: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/gamebryo2.2/corelibs/nimain/niswitchnode.cpp:558 resembles NiSwitchNode::NiSwitchNode (not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <cstddef>

class NiRTTI;
class NiObject;
class NiAVObject;
class NiCloningProcess;
class NiStream;
class NiUpdateData;
class NiCullingProcess;
template <class T> class NiPointer;

// NiNode, NiSwitchArrayBase, NiSwitchArray: STANDIN GUESS(low); local views sized to the compared constructor
// entry, capacity, firstFree, size, growSize: GUESS(low); array member names tentative
// AllocSwitchArray: GUESS(low); backing-store allocator called by the array constructor
std::uint32_t* AllocSwitchArray(std::uint32_t a_bytes);

class NiNode
{
public:
    NiNode(std::uint16_t a_children);
    virtual ~NiNode();

    std::uint8_t unknown08[0x120];
};
static_assert(sizeof(NiNode) == 0x128, "NiNode standin size");

class NiSwitchArrayBase
{
public:
    NiSwitchArrayBase()
    {
        capacity = 1;
        firstFree = 0;
        size = 0;
        growSize = 1;
        entry = AllocSwitchArray(4);
    }
    virtual ~NiSwitchArrayBase();

    std::uint32_t* entry;      // 08
    std::uint16_t  capacity;   // 10
    std::uint16_t  firstFree;  // 12
    std::uint16_t  size;       // 14
    std::uint16_t  growSize;   // 16
};

class NiSwitchArray : public NiSwitchArrayBase
{
public:
    NiSwitchArray() {}
    virtual ~NiSwitchArray();
};

// NiSwitchNode declares the slots it overrides from NiNode.
class NiSwitchNode : public NiNode
{
public:
    virtual ~NiSwitchNode() ;  // 00
    virtual const NiRTTI* GetRTTI() const ;  // 02
    virtual NiSwitchNode* AsSwitchNode() ;  // 04
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning) ;  // 17
    virtual void LoadBinary(NiStream& a_stream) ;  // 18
    virtual void LinkObject(NiStream& a_stream) ;  // 19
    virtual bool RegisterStreamables(NiStream& a_stream) ;  // 1A
    virtual void SaveBinary(NiStream& a_stream) ;  // 1B
    virtual bool IsEqual(NiObject* a_object) ;  // 1C
    virtual void UpdateControllers(NiUpdateData& a_data) ;  // 25
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) ;  // 2C
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) ;  // 2D
    virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) ;  // 2E
    virtual void UpdateWorldBound() ;  // 2F
    virtual void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) ;  // 34
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail) ;  // 35
    virtual void DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut) ;  // 37
    virtual void DetachChild2(NiAVObject* a_child) ;  // 38
    virtual void DetachChildAt1(std::uint32_t a_idx, NiPointer<NiAVObject>& a_childOut) ;  // 39
    virtual void DetachChildAt2(std::uint32_t a_idx) ;  // 3A
    virtual void SetAt1(std::uint32_t a_idx, NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut) ;  // 3B
    virtual void SetAt2(std::uint32_t a_idx, NiAVObject* a_child) ;  // 3C
    NiSwitchNode();  // compared: 0xeed630

    // flags, index, savedTime, revID, childRevID: GUESS(low); names tentative, offsets from the listing
    std::uint16_t    flags{0};       // 128
    std::uint8_t     unknown12a[2];  // 12A
    std::int32_t     index{-1};      // 12C
    float            savedTime{0};   // 130
    std::uint32_t    revID{1};       // 134
    NiSwitchArray    childRevID;     // 138
};
static_assert(sizeof(NiSwitchNode) == 0x150, "NiSwitchNode size");
