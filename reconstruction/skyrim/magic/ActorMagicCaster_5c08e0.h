// Source exposure: mixed (community headers; sibling sources; sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_3_o2.cpp:452
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:925
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:1730
// ActorMagicCaster::castingArtData, ActorMagicCaster::actor, ActorMagicCaster::light, ActorMagicCaster::castingSource, ActorMagicCaster::flags, ActorMagicCaster::GetCasterAsActor, ActorMagicCaster::GetMagicNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMagicCaster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, bases are left out
// RefAttachTechniqueInput::attachedArt, RefAttachTechniqueInput::physicsWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefAttachTechniqueInput: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, bases are left out
// NiLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: from skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there
// kCastingArtAttached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CastingFlags, CastingFlags::bits, CastingFlags::Test: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorMagicCaster::AttachLight: SYMBOLS(fo4-pdb); guess: that this step is the function of that name
// RefAttachTechniqueInput::AttachNodes, RunCollisionCommandE: GUESS(low); the names merged units give these callees and this global, as skyrim/magic/ActorMagicCaster_5c0700.h does with Function5c0cd0
// ActorMagicCaster::Function5c08e0, ActorMagicCaster::Function5c0cd0, CastingFlags::Set, kProcessHigh, a_bit, a_object, a_option, a_intoChildren, a_force, source, spell, spellLight, node, created: GUESS(low)
// Slot00 to Slot0D, unk00, unk008, unk18, unk38, unkB0, unkC0, unkD0: GUESS(low); neutral names
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActiveEffect_5c3d60.h"
#include "../../skyrim_shared/world/TESObjectCELL_2dfa60.h"
#include "../../bsshader/ShadowSceneNode_65b1f0.h"

// guess: turns the collision of a node tree on
bool RunCollisionCommandE(NiAVObject* a_object, bool a_option, bool a_intoChildren, bool a_force);  // callee at 0x104d120

// Partial view: the root classes are not declared, only their fields' offsets.
struct RefAttachTechniqueInput
{
public:
    bool AttachNodes();  // callee at 0x1f6170

    std::uint8_t unk00[0x10];   // 00
    NiAVObject*  attachedArt;   // 10
    std::uint8_t unk18[0x18];   // 18
    bhkWorld*    physicsWorld;  // 30
    std::uint8_t unk38[0x10];   // 38
};
static_assert(sizeof(RefAttachTechniqueInput) == 0x48, "attach input size");

struct CastingFlags
{
    // Tells whether one of the flag bits is set.
    bool Test(std::uint32_t a_bit) const { return ((bits >> a_bit) & 1) != 0; }
    // Turns one of the flag bits on.
    void Set(std::uint32_t a_bit) { bits |= 1u << a_bit; }

    std::uint32_t bits;  // 00
};

// Partial view: the slots after the magic node getter are left out.
class ActorMagicCaster
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual Actor*  GetCasterAsActor() const;  // 0C
    virtual void    Slot0D();                  // 0D
    virtual NiNode* GetMagicNode();            // 0E

    void Function5c08e0();            // compared: 0x5c08e0
    void Function5c0cd0();            // callee at 0x5c0cd0; guess: attaches the enchantment visuals, a function the cited sibling file has too

    // Lights the magic node with the light of the spell this caster has ready.
    void AttachLight()
    {
        if (GetCasterAsActor()->GetCurrentProcessType() == kProcessHigh) {
            const std::int32_t source = castingSource;
            MagicItem* spell = GetCasterAsActor()->selectedSpells[source];
            TESObjectLIGH* spellLight = spell ? spell->GetAVEffect()->GetLight() : nullptr;
            if (spellLight) {
                NiNode* node = GetMagicNode();
                NiLight* created = spellLight->GenDynamic(GetCasterAsActor(), node, true, true, true);
                light = g_shadowSceneNode20d68b0->FindQueuedAddLight(created);
            }
        }
    }

    static constexpr std::uint32_t kCastingArtAttached = 3;  // bit number in the flags
    static constexpr std::int32_t  kProcessHigh = 0;

    std::uint8_t            unk008[0x60];     // 08
    RefAttachTechniqueInput castingArtData;  // 68
    std::uint8_t            unkB0[0x8];      // B0
    Actor*                  actor;           // B8
    std::uint8_t            unkC0[0x8];      // C0
    NiPointer<BSLight>      light;           // C8
    std::uint8_t            unkD0[0x24];     // D0
    std::int32_t            castingSource;   // F4
    CastingFlags            flags;           // F8
};
static_assert(offsetof(ActorMagicCaster, castingArtData) == 0x68, "attach input offset");
static_assert(offsetof(ActorMagicCaster, light) == 0xC8, "light offset");
static_assert(offsetof(ActorMagicCaster, flags) == 0xF8, "flags offset");
