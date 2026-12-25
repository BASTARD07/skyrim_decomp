// Source exposure: mixed (community headers; sibling sources; sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_3_o2.cpp:452
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:925
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:1730
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:540 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ActorMagicCaster, ActorMagicCaster::castingArtData, ActorMagicCaster::actor, ActorMagicCaster::light, ActorMagicCaster::castingSource, ActorMagicCaster::flags, ActorMagicCaster::GetCasterAsActor, ActorMagicCaster::GetMagicNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefAttachTechniqueInput, RefAttachTechniqueInput::attachedArt, RefAttachTechniqueInput::physicsWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, Actor::selectedSpells, Actor::parentCell, TESObjectCELL, TESObjectCELL::GetbhkWorld, bhkWorld, MagicItem, MagicItem::GetAVEffect, EffectSetting, TESObjectLIGH, NiAVObject, NiNode, NiLight, BSLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting::EffectSettingData, EffectSetting::EffectSettingData::light, EffectSetting::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::_refCount, NiPointer, NiPointer::operator=, NiPointer::_ptr, a_ptr, kCastingArtAttached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting::GetLight, CastingFlags, CastingFlags::bits, CastingFlags::Test: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectLIGH::GenDynamic: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); named in the comments of the cited light body
// ActorMagicCaster::AttachLight: SYMBOLS(fo4-pdb); guess: that this step is the function of that name
// ShadowSceneNode: CRASHLOGGER_PDB(59818@2026.10.24)
// RefAttachTechniqueInput::AttachNodes, ShadowSceneNode::FindQueuedAddLight, RunCollisionCommandE, Actor::GetCurrentProcessType, g_shadowSceneNode20d68b0: GUESS(low); the names merged units give these callees and this global, as skyrim/magic/ActorMagicCaster_5c0700.h does with Function5c0cd0
// ActorMagicCaster::Function5c08e0, ActorMagicCaster::Function5c0cd0, CastingFlags::Set, kProcessHigh, a_bit, a_niLight, a_reference, a_node, a_dynamic, a_useRadius, a_affectOwnerOnly, a_object, a_option, a_intoChildren, a_force, source, spell, spellLight, node, created, old, count: GUESS(low)
// Slot00 to Slot0D, unk00, unk008, unk0C, unk18, unk38, unk60, unk68, unkB0, unkC0, unkD0: GUESS(low); neutral names
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class bhkWorld;
class NiAVObject;
class NiLight;
class NiNode;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the reference count is shared between threads
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // the last reference given back deletes the object
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is changed with interlocked operations, as in the community class
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// A smart pointer that holds one reference to its object.
template <class T>
class NiPointer
{
public:
    // Swaps the held object for another one.
    NiPointer& operator=(T* a_ptr)
    {
        T* const old = _ptr;
        if (old != a_ptr) {
            if (a_ptr) {
                a_ptr->IncRefCount();
            }
            _ptr = a_ptr;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;  // 00
};

class BSLight : public NiRefObject
{
};

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

class Actor;

class TESObjectLIGH
{
public:
    // guess: makes the light object of this form for a reference, under a node
    NiLight* GenDynamic(Actor* a_reference, NiNode* a_node, bool a_dynamic, bool a_useRadius, bool a_affectOwnerOnly);  // callee at 0x274390
};

// Partial view: the light in the data block.
class EffectSetting
{
public:
    struct EffectSettingData
    {
        std::uint8_t   unk00[0x20];  // 00
        TESObjectLIGH* light;        // 20
    };

    // The light a caster holds while this effect is ready.
    TESObjectLIGH* GetLight() const { return data.light; }

    std::uint8_t      unk00[0x68];  // 00
    EffectSettingData data;         // 68
};
static_assert(offsetof(EffectSetting, data) == 0x68, "effect data offset");

class MagicItem
{
public:
    EffectSetting* GetAVEffect() const;  // callee at 0x150aa0
};

// Partial view: the cell and the selected spells.
class Actor
{
public:
    std::int32_t GetCurrentProcessType() const;  // callee at 0x675520

    std::uint8_t   unk00[0x60];        // 000
    TESObjectCELL* parentCell;         // 060
    std::uint8_t   unk68[0x160];       // 068
    MagicItem*     selectedSpells[4];  // 1C8
};
static_assert(offsetof(Actor, parentCell) == 0x60, "parent cell offset");
static_assert(offsetof(Actor, selectedSpells) == 0x1C8, "selected spells offset");

class ShadowSceneNode
{
public:
    BSLight* FindQueuedAddLight(NiLight* a_niLight);  // callee at 0x150f7b0
};

extern ShadowSceneNode* g_shadowSceneNode20d68b0;  // data at 0x20d68b0

// guess: turns the collision of a node tree on
bool RunCollisionCommandE(NiAVObject* a_object, bool a_option, bool a_intoChildren, bool a_force);  // callee at 0x104d120

// Partial view: the root classes are not declared, only their fields' offsets.
class RefAttachTechniqueInput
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
