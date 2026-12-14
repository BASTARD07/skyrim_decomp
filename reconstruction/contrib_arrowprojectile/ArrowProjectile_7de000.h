// Source exposure: mixed (image RTTI, CommonLibSSE-NG declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrowProjectile::Func170_140732120: CRASHLOGGER_PDB(59818@2026.10.24)
// Projectile::PostLoad3D, Projectile::Function7fbfa0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFadeNode, BSFadeNode::Function2e6480, NiAVObject, NiAVObject::Slot01, NiAVObject::Slot02, NiAVObject::AsFadeNode03, TestBit, flags1D4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

extern const float g_speedLimit20a7490;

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

class Projectile
{
public:
    void PostLoad3D(NiAVObject* a_root);
    float Function7fbfa0();

    std::uint8_t  unk00[0x1D4];
    std::uint32_t flags1D4;
};
static_assert(offsetof(Projectile, flags1D4) == 0x1D4, "flag word offset");

class ArrowProjectile : public Projectile
{
public:
    // Restores the fade node and sets the per-shot flag once the speed value passes the threshold.
    void Func170_140732120(NiAVObject* a_root);  // compared: 0x7de000
};
