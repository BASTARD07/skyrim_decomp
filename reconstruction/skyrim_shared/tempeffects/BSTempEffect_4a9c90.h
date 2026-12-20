// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// BSTempEffect, BSTempEffect::Function4a9c90, BSTempEffect::~BSTempEffect, BSTempEffect::GetRTTI, BSTempEffect::AsNode, BSTempEffect::AsSwitchNode, BSTempEffect::AsFadeNode, BSTempEffect::AsMultiBoundNode, BSTempEffect::AsGeometry, BSTempEffect::AsTriStrips, BSTempEffect::AsTriShape, BSTempEffect::AsSegmentedTriShape, BSTempEffect::AsSubIndexTriShape, BSTempEffect::AsDynamicTriShape, BSTempEffect::AsNiGeometry, BSTempEffect::AsNiTriBasedGeom, BSTempEffect::AsNiTriShape, BSTempEffect::AsParticlesGeom, BSTempEffect::AsLinesGeom, BSTempEffect::AsBhkNiCollisionObject, BSTempEffect::AsBhkBlendCollisionObject, BSTempEffect::AsBhkAttachmentCollisionObject, BSTempEffect::AsBhkRigidBody, BSTempEffect::AsBhkLimitedHingeConstraint, BSTempEffect::Initialize, BSTempEffect::Attach, BSTempEffect::Detach, BSTempEffect::Update, BSTempEffect::Get3D, BSTempEffect::GetManagerHandlesSaveLoad, BSTempEffect::GetClearWhenCellIsUnloaded, BSTempEffect::GetType, BSTempEffect::SaveGame, BSTempEffect::LoadGame, BSTempEffect::FinishLoadGame, BSTempEffect::IsInterfaceEffect, BSTempEffect::SetInterfaceEffect, BSTempEffect::GetStackable, BSTempEffect::GetStackableMatch, BSTempEffect::Push, BSTempEffect::Pop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, BGSSaveGameBuffer, BGSLoadGameBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown10: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "declarations/NiObject.h"

// Entry4a9c90, Entry4a9c90::refCount, Entry4a9c90::key, g_entries4a9c90, g_count4a9c90, Helper203b80_4a9c90: GUESS(low); the offsets and the callee prototype are read from the listing.
struct Entry4a9c90
{
    virtual ~Entry4a9c90();
    virtual void DeleteThis();

    long refCount;  // 0x08
    std::uint64_t unk0C;  // 0C
    std::uint64_t unk14;  // 14
    std::uint64_t unk1C;  // 1C
    std::uint32_t unk24;  // 24
    std::uint32_t key;  // 0x28
};

extern Entry4a9c90** g_entries4a9c90;
extern std::uint32_t g_count4a9c90;
void Helper203b80_4a9c90(void* a_array, std::uint32_t a_index, std::uint32_t a_arg3);

class NiAVObject;
class BGSSaveGameBuffer;
class BGSLoadGameBuffer;

// TEMP_EFFECT_TYPE: GUESS(low); placeholder for the community enum the
// skeleton header references but does not declare.
using TEMP_EFFECT_TYPE = std::uint32_t;

class BSTempEffect : public NiObject
{
public:
    virtual ~BSTempEffect() ;  // 00
    virtual const NiRTTI* GetRTTI() const ;  // 02
    virtual NiNode* AsNode() ;  // 03
    virtual NiSwitchNode* AsSwitchNode() ;  // 04
    virtual BSFadeNode* AsFadeNode() ;  // 05
    virtual BSMultiBoundNode* AsMultiBoundNode() ;  // 06
    virtual BSGeometry* AsGeometry() ;  // 07
    virtual NiTriStrips* AsTriStrips() ;  // 08
    virtual BSTriShape* AsTriShape() ;  // 09
    virtual BSSegmentedTriShape* AsSegmentedTriShape() ;  // 0A
    virtual BSSubIndexTriShape* AsSubIndexTriShape() ;  // 0B
    virtual BSDynamicTriShape* AsDynamicTriShape() ;  // 0C
    virtual NiGeometry* AsNiGeometry() ;  // 0D
    virtual NiTriBasedGeom* AsNiTriBasedGeom() ;  // 0E
    virtual NiTriShape* AsNiTriShape() ;  // 0F
    virtual NiParticles* AsParticlesGeom() ;  // 10
    virtual BSLines* AsLinesGeom() ;  // 11
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject() ;  // 12
    virtual bhkBlendCollisionObject* AsBhkBlendCollisionObject() ;  // 13
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject() ;  // 14
    virtual bhkRigidBody* AsBhkRigidBody() ;  // 15
    virtual bhkLimitedHingeConstraint* AsBhkLimitedHingeConstraint() ;  // 16
    virtual void Initialize();  // 25
    virtual void Attach();  // 26
    virtual void Detach();  // 27
    virtual bool Update(float a_arg1);  // 28
    virtual NiAVObject* Get3D() const;  // 29
    virtual bool GetManagerHandlesSaveLoad() const;  // 2A
    virtual bool GetClearWhenCellIsUnloaded() const;  // 2B
    virtual TEMP_EFFECT_TYPE GetType() const;  // 2C
    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 2D
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // 2E
    virtual void FinishLoadGame(BGSLoadGameBuffer* a_buf);  // 2F
    virtual bool IsInterfaceEffect() const;  // 30
    virtual void SetInterfaceEffect(bool a_set);  // 31
    virtual bool GetStackable() const;  // 32
    virtual bool GetStackableMatch(BSTempEffect* a_effect) const;  // 33
    virtual void Push();  // 34
    virtual void Pop();  // 35
    bool Function4a9c90(std::uint32_t a_key);  // compared: 0x4a9c90

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown10[0x20];  // 10
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");
