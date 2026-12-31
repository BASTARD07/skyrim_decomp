// Source exposure: mixed (image RTTI, CommonLibSSE-NG declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrowProjectile, MissileProjectile, Projectile: EXE_RTTI; class names and base order from the image RTTI
// Projectile::UpdateImpl, MissileProjectile::UpdateImpl, ArrowProjectile::UpdateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); observed: the compared function uses slot 0xab, the community header's slot for UpdateImpl
// Projectile::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); guess: the community name for slot 0x70, which the update calls
// NiAVObject::Slot01, NiAVObject::Slot02, NiAVObject::AsFadeNode03, BSFadeNode, BSFadeNode::Function2e6480, g_ageThreshold20a74a8, TestBit: GUESS(low)
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_194880.h
// NiAVObject: GUESS(low); for the draft of this unit
#pragma once

#include "../skyrim_shared/refs/Projectile_7e1e60.h"

#include <cstddef>
#include <cstdint>

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class BSFadeNode
{
public:
    void Function2e6480(std::uint8_t a_value);
};

class NiAVObject
{
public:
    virtual ~NiAVObject();
    virtual void Slot01();
    virtual void Slot02();
    virtual BSFadeNode* AsFadeNode03();
};

extern const float g_ageThreshold20a74a8;

class MissileProjectile : public Projectile
{
public:
    void UpdateImpl(float a_delta) override;
};

class ArrowProjectile : public MissileProjectile
{
public:
    void UpdateImpl(float a_delta) override;
};
