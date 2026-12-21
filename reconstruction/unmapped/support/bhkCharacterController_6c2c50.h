// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiRefObject.h for NiRefObject.
// bhkCharacterController, bhkCharacterController::sub_1402A22F0, bhkCharacterController::~bhkCharacterController, bhkCharacterController::GetPositionImpl, bhkCharacterController::SetPositionImpl, bhkCharacterController::GetTransformImpl, bhkCharacterController::SetTransformImpl, bhkCharacterController::GetLinearVelocityImpl, bhkCharacterController::SetLinearVelocityImpl, bhkCharacterController::GetCollisionFilterInfo, bhkCharacterController::Unk_09, bhkCharacterController::Unk_0A, bhkCharacterController::Unk_0B, bhkCharacterController::Unk_0C, bhkCharacterController::CheckSupportImpl, bhkCharacterController::Unk_0E, bhkCharacterController::Unk_0F, bhkCharacterController::Unk_10, bhkCharacterController::GetVDBAlpha, bhkCharacterController::Unk_12, bhkCharacterController::Unk_13: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCharacterController::sub_1402A22F0: CRASHLOGGER_PDB(59818@2026.10.24)
// hkVector4, NiPoint3, hkVector4::x, hkVector4::y, hkVector4::z, hkVector4::w, NiPoint3::x, NiPoint3::y, NiPoint3::z, unknown10, a_pos: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/NiRefObject.h"

class hkTransform;

struct hkVector4
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class bhkCharacterController : public NiRefObject
{
public:
    virtual ~bhkCharacterController();  // 00
    virtual void GetPositionImpl(hkVector4& a_pos, bool a_applyCenterOffset) const = 0;  // 02
    virtual void SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp) = 0;  // 03
    virtual void GetTransformImpl(hkTransform& a_tranform) const = 0;  // 04
    virtual void SetTransformImpl(const hkTransform& a_tranform) = 0;  // 05
    virtual void GetLinearVelocityImpl(hkVector4& a_velocity) const = 0;  // 06
    virtual void SetLinearVelocityImpl(const hkVector4& a_velocity) = 0;  // 07
    virtual void GetCollisionFilterInfo(std::uint32_t& a_collisionFilterInfo) const = 0;  // 08
    virtual void Unk_09(void) = 0;  // 09
    virtual void Unk_0A(void) = 0;  // 0A
    virtual void Unk_0B(void) = 0;  // 0B
    virtual void Unk_0C(void) = 0;  // 0C
    virtual void CheckSupportImpl() = 0;  // 0D
    virtual void Unk_0E(void) = 0;  // 0E
    virtual void Unk_0F(void) = 0;  // 0F
    virtual void Unk_10(void) = 0;  // 10
    virtual float GetVDBAlpha() const = 0;  // 11
    virtual void Unk_12(void) = 0;  // 12
    virtual void Unk_13(void) = 0;  // 13
    void sub_1402A22F0(const NiPoint3* a_pos);  // compared: 0x6c2c50

    std::uint8_t unknown10[0x320];  // 10
};
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");
