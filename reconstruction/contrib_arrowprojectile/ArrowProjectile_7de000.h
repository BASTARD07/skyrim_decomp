// Source exposure: mixed (image RTTI, CommonLibSSE-NG declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrowProjectile::Func170_140732120: CRASHLOGGER_PDB(59818@2026.10.24)
// Projectile::Function7fbfa0: GUESS(low); a placeholder name
// Projectile::PostLoad3D, signature of Projectile::Function7fbfa0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFadeNode, BSFadeNode::Function2e6480, NiAVObject::Slot01, NiAVObject::Slot02, NiAVObject::AsFadeNode03, TestBit: GUESS(low)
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

class ArrowProjectile : public Projectile
{
public:
    // Restores the fade node and sets the per-shot flag once the speed value passes the threshold.
    void Func170_140732120(NiAVObject* a_root);  // compared: 0x7de000
};
