// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObjectNET.h for NiObjectNET.
// NiAVObject, NiAVObject::SetMotionType, NiAVObject::~NiAVObject, NiAVObject::GetRTTI, NiAVObject::LoadBinary, NiAVObject::LinkObject, NiAVObject::RegisterStreamables, NiAVObject::SaveBinary, NiAVObject::IsEqual, NiAVObject::ProcessClone, NiAVObject::UpdateControllers, NiAVObject::PerformOp, NiAVObject::AttachProperty, NiAVObject::SetMaterialNeedsUpdate, NiAVObject::SetDefaultMaterialNeedsUpdateFlag, NiAVObject::GetObjectByName, NiAVObject::SetSelectiveUpdateFlags, NiAVObject::UpdateDownwardPass, NiAVObject::UpdateSelectedDownwardPass, NiAVObject::UpdateRigidDownwardPass, NiAVObject::UpdateWorldBound, NiAVObject::UpdateWorldData, NiAVObject::UpdateTransformAndBounds, NiAVObject::PreAttachUpdate, NiAVObject::PostAttachUpdate, NiAVObject::OnVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::SetMotionType: CRASHLOGGER_PDB(59818@2026.10.24)
// NiUpdateData, PerformOpFunc, NiAlphaProperty, BSFixedString, NiCullingProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Int16PairRecord, unk00, unk02, unk04, unk08, unk30, a_out, a_first, a_second, a_value: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiObjectNET.h"

class NiUpdateData;
class PerformOpFunc;
class NiAlphaProperty;
class BSFixedString;
class NiCullingProcess;

// Output record populated with two truncated 16-bit values, a 32-bit value, and zero.
struct Int16PairRecord
{
    std::int16_t unk00;   // 00
    std::int16_t unk02;   // 02
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(offsetof(Int16PairRecord, unk00) == 0x00, "Int16PairRecord::unk00 offset");
static_assert(offsetof(Int16PairRecord, unk02) == 0x02, "Int16PairRecord::unk02 offset");
static_assert(offsetof(Int16PairRecord, unk04) == 0x04, "Int16PairRecord::unk04 offset");
static_assert(offsetof(Int16PairRecord, unk08) == 0x08, "Int16PairRecord::unk08 offset");
static_assert(sizeof(Int16PairRecord) == 0x0C, "Int16PairRecord size");

class NiAVObject : public NiObjectNET
{
public:
    virtual ~NiAVObject();  // 00
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual void LoadBinary(NiStream& a_stream);  // 18
    virtual void LinkObject(NiStream& a_stream);  // 19
    virtual bool RegisterStreamables(NiStream& a_stream);  // 1A
    virtual void SaveBinary(NiStream& a_stream);  // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C
    virtual void ProcessClone(NiCloningProcess& a_cloning);  // 1D
    virtual void UpdateControllers(NiUpdateData& a_data);  // 25
    virtual void PerformOp(PerformOpFunc& a_func);  // 26
    virtual void AttachProperty(NiAlphaProperty* a_property);  // 27
    virtual void SetMaterialNeedsUpdate(bool a_needsUpdate);  // 28
    virtual void SetDefaultMaterialNeedsUpdateFlag(bool a_flag);  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
    virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);  // 2B
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2C
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2D
    virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2E
    virtual void UpdateWorldBound();  // 2F
    virtual void UpdateWorldData(NiUpdateData* a_data);  // 30
    virtual void UpdateTransformAndBounds(NiUpdateData& a_data);  // 31
    virtual void PreAttachUpdate(NiNode* a_parent, NiUpdateData& a_data);  // 32
    virtual void PostAttachUpdate();  // 33
    virtual void OnVisible(NiCullingProcess& a_process);  // 34
    // CrashLogger labels 0xe87270 NiAVObject::SetMotionType (which is at 0x104cb90),
    // but this function ignores `this` and fills an Int16PairRecord output parameter.
    void SetMotionType(Int16PairRecord* a_out, float a_first, float a_second, std::uint32_t a_value);  // compared: 0xe87270

    std::uint8_t unk30[0xE0];  // 30
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");
