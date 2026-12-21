// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiAVObject.h for NiAVObject.
// NiNode, NiNode::Functionee2d60, NiNode::~NiNode, NiNode::GetRTTI, NiNode::AsNode, NiNode::CreateClone, NiNode::LoadBinary, NiNode::LinkObject, NiNode::RegisterStreamables, NiNode::SaveBinary, NiNode::IsEqual, NiNode::ProcessClone, NiNode::UpdateControllers, NiNode::PerformOp, NiNode::AttachProperty, NiNode::GetObjectByName, NiNode::SetSelectiveUpdateFlags, NiNode::UpdateDownwardPass, NiNode::UpdateSelectedDownwardPass, NiNode::UpdateRigidDownwardPass, NiNode::UpdateWorldBound, NiNode::UpdateTransformAndBounds, NiNode::OnVisible, NiNode::AttachChild, NiNode::InsertChildAt, NiNode::DetachChild1, NiNode::DetachChild2, NiNode::DetachChildAt1, NiNode::DetachChildAt2, NiNode::SetAt1, NiNode::SetAt2, NiNode::UpdateUpwardPass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk110, unk120, childCount: GUESS(low)
// children: GUESS(low); offsets read from the listing
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiAVObject.h"

class NiAVObject;

template <class T>
class NiPointer;

class NiNode : public NiAVObject
{
public:
    virtual ~NiNode() ;  // 00
    virtual const NiRTTI* GetRTTI() const ;  // 02
    virtual NiNode* AsNode() ;  // 03
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning) ;  // 17
    virtual void LoadBinary(NiStream& a_stream) ;  // 18
    virtual void LinkObject(NiStream& a_stream) ;  // 19
    virtual bool RegisterStreamables(NiStream& a_stream) ;  // 1A
    virtual void SaveBinary(NiStream& a_stream) ;  // 1B
    virtual bool IsEqual(NiObject* a_object) ;  // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning) ;  // 1D
    virtual void UpdateControllers(NiUpdateData& a_data) ;  // 25
    virtual void PerformOp(PerformOpFunc& a_func) ;  // 26
    virtual void AttachProperty(NiAlphaProperty* a_property) ;  // 27
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name) ;  // 2A
    virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid) ;  // 2B
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) ;  // 2C
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) ;  // 2D
    virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) ;  // 2E
    virtual void UpdateWorldBound() ;  // 2F
    virtual void UpdateTransformAndBounds(NiUpdateData& a_data) ;  // 31
    virtual void OnVisible(NiCullingProcess& a_process) ;  // 34
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail = false);  // 35
    virtual void InsertChildAt(std::uint32_t a_idx, NiAVObject* a_child);  // 36
    virtual void DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 37
    virtual void DetachChild2(NiAVObject* a_child);  // 38
    virtual void DetachChildAt1(std::uint32_t a_idx, NiPointer<NiAVObject>& a_childOut);  // 39
    virtual void DetachChildAt2(std::uint32_t a_idx);  // 3A
    virtual void SetAt1(std::uint32_t a_idx, NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 3B
    virtual void SetAt2(std::uint32_t a_idx, NiAVObject* a_child);  // 3C
    virtual void UpdateUpwardPass(NiUpdateData& a_data);  // 3D
    bool Functionee2d60(NiNode* a_other);  // compared: 0xee2d60

    std::uint8_t unk110[8];  // 110
    NiNode** children;       // 118
    std::uint16_t unk120;    // 120
    std::uint16_t childCount;  // 122
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");
