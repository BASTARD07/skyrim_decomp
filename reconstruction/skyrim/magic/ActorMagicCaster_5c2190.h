// Source exposure: mixed (community headers; sibling sources; sibling-build symbol names; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:1797
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_5_f5.cpp:266
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c52520.cpp:113
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:1730 (AttachLight and AttachArtNodes, as in the merged ActorMagicCaster_5c08e0)
// The caster and its parts are declared as in the merged ActorMagicCaster_5c08e0, whose caster lacks the functions called here.
// ActorMagicCaster, castingArtData, cloneTask, ActorMagicCaster::actor, magicNode, light, interruptHandler, InterruptHandler_t, castingArt, weaponEnchantmentController, costCharged, castingSource, ActorMagicCaster::flags, ActorMagicCaster::Update, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SimpleAnimationGraphManagerHolder, animationGraphManager, loadingTask, SimpleAnimationGraphManagerLoadingTask, a_out, a_in: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, see the class
// BSAttachTechniques, AttachTechniqueInput, AttachTechniqueInput::Clear, current3DRoot, attachedArt, attachPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); attachedArt is a node there and any scene object here, as in the merged skyrim_shared/tempeffects/ConcreteTempEffectFactory_5d6660.h
// RefAttachTechniqueInput, RefAttachTechniqueInput::actor, actorRace, physicsWorld, collisionFilter, nodeName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiLight, BGSArtObject, BGSArtObjectCloneTask, ReferenceEffectController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCasterAsActor, GetMagicNode, GetAnimationGraphManagerImpl, SetAnimationGraphManagerImpl, ConstructAnimationGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared first in the included base classes
// MagicCaster, NiPointer, BSTSmartPointer, BSFixedString: from the included headers, labelled there
// kCastingArtAttached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CastingFlags, CastingFlags::bits, CastingFlags::Test: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorMagicCaster::AttachLight: SYMBOLS(fo4-pdb); guess: that this step is the function of that name
// RefAttachTechniqueInput::AttachNodes, RunCollisionCommandE: GUESS(low); the names merged units give these callees, as skyrim/magic/ActorMagicCaster_5c0700.h does with Function5c0cd0
// AttachTechniqueInput::SetAttachedArt: GUESS(low); the merged unmapped/support/ObjectHolder1f8bc0.h has the function as ObjectHolder1f8bc0::SetObject, a member of a class that stands in for this one
// ActorMagicCaster::CheckAttachCastingArt, ActorMagicCaster::GetCastingString, arCastingString, CastingFlags::Clear, BGSArtObjectCloneTask::IncRefCount, BGSArtObjectCloneTask::DecRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SimpleAnimationGraphManagerHolder::CreateBackgroundSimpleManager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through the merged unit named in the next line
// ar3DForInfo, aePriority: GUESS(low); names as in the merged unit gamebryo/nianimation/SimpleAnimationGraphManagerHolder_556360.h
// ActorMagicCaster::InterruptCastingAnimation, RefAttachTechniqueInput::SetAttachRoot, BGSArtObjectCloneTask::Create, BGSArtObjectCloneTask::PollAvailableState, IOManager::CancelTask: CRASHLOGGER_PDB(59818@2026.10.24)
// RefAttachTechniqueInput::AttachNodes, RunCollisionCommandE, ActorMagicCaster::Function5c0cd0: GUESS(low); as in skyrim/magic/ActorMagicCaster_5c08e0.h
// BGSArtObject, BGSArtObjectCloneTask, IOManager, FixedStrings, FixedStrings::GetSingleton, magicLeft, magicRight, magicOther: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CollisionFilter, layerAndFlags, systemGroup, GetCollisionFilterInfo: GUESS(low); as in the merged unit skyrim/papyrus/ObjectReference_a47cb0.h
// SetName, a_name: GUESS(low); as NiAVObject::SetName in the merged gamebryo/nimain/NiAVObject.cpp
// Function150db0, Function5564d0, Function5564e0, Function556500, g_ioManager331f570: GUESS(low); names as in the merged units for these addresses
// refCount, state, clone, unk10, unk000, unk1C, unk3C, unkD8, a_task, a_art, a_wait, a_actor, a_spell, a_root, a_model, a_bit, a_object, a_option, a_intoChildren, a_force, source, spellLight, node, created: GUESS(low)
// AttachArtNodes, kCloneRequested, kWaitingForArt, kInterruptWaiting, kProcessHigh, CastingFlags::Set: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActiveEffect_5c3d60.h"
#include "MagicCaster_5c08e0.h"
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTSmartPointer.h"
#include "../../skyrim_shared/world/TESObjectCELL_2dfa60.h"
#include "../../bsshader/ShadowSceneNode_65b1f0.h"

class Actor;
class ReferenceEffectController;
class SimpleAnimationGraphManagerLoadingTask;

// guess: turns the collision of a node tree on
bool RunCollisionCommandE(NiAVObject* a_object, bool a_option, bool a_intoChildren, bool a_force);  // callee at 0x104d120

// The shared table of names. Partial view: only the names of the casting nodes are named.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint64_t unk000[79];  // 000
    BSFixedString magicLeft;   // 278
    BSFixedString magicRight;  // 280
    BSFixedString magicOther;  // 288
};
static_assert(offsetof(FixedStrings, magicLeft) == 0x278, "FixedStrings::magicLeft offset");

// Gives a scene object its name.
void SetName(NiAVObject* a_object, const BSFixedString& a_name);  // callee at 0xeeac80; a member of the object in its merged unit, free here because the included class does not declare it

// Art that effects and casters show. Partial view: the bases after the model are left out.
class BGSArtObject :
    public TESBoundObject,      // 00
    public TESModelTextureSwap  // 30
{
};

// Loads an art object and makes a copy of its model.
class BGSArtObjectCloneTask
{
public:
    virtual ~BGSArtObjectCloneTask();  // 00

    static void Create(NiPointer<BGSArtObjectCloneTask>& a_task, BGSArtObject* a_art);  // callee at 0x25d220
    bool        PollAvailableState();                                                   // callee at 0x25d200, whether the copy is there

    // Adds one holder; tasks are shared between threads.
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    // Drops one holder; the last one deletes the task.
    void DecRefCount()
    {
        // Tasks are shared between threads.
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    long              refCount;   // 08
    std::int32_t      state;      // 0C
    std::uint64_t     unk10[14];  // 10
    NiPointer<NiNode> clone;      // 80
};
static_assert(offsetof(BGSArtObjectCloneTask, clone) == 0x80, "BGSArtObjectCloneTask::clone offset");

class IOManager
{
public:
    bool CancelTask(BGSArtObjectCloneTask* a_task, bool a_wait);  // callee at 0xfc2f60
};

struct CollisionFilter
{
    std::uint16_t layerAndFlags;  // 00
    std::uint16_t systemGroup;    // 02
};

CollisionFilter* GetCollisionFilterInfo(Actor* a_actor, CollisionFilter* a_out);  // callee at 0x690be0
bool             Function150db0(const MagicItem* a_spell);                              // callee at 0x150db0, guess: whether the models of the spell are loaded

namespace BSAttachTechniques
{
    // What is attached to which model.
    struct AttachTechniqueInput
    {
        virtual ~AttachTechniqueInput();  // 00
        virtual void Clear();             // 01

        // Makes an object the attached one.
        // NOTE: original makes a smart pointer from the object first and assigns that one; its separate copy does the same.
        // inline: its caller contains it; the separate copy, at 0x1f8bc0, is compared in its own unit.
        void SetAttachedArt(NiAVObject* a_object)  // callee at 0x1f8bc0
        {
            attachedArt = NiPointer<NiAVObject>(a_object);
        }

        NiPointer<NiNode>     current3DRoot;  // 08
        NiPointer<NiAVObject> attachedArt;    // 10
        std::uint32_t         attachPoint;    // 18
        std::uint32_t         unk1C;          // 1C
    };
    static_assert(sizeof(AttachTechniqueInput) == 0x20, "AttachTechniqueInput size");
}

struct RefAttachTechniqueInput : public BSAttachTechniques::AttachTechniqueInput
{
    ~RefAttachTechniqueInput() override;  // 00
    void Clear() override;                // 01

    bool AttachNodes();                   // callee at 0x1f6170
    void SetAttachRoot(NiAVObject* a_root);  // callee at 0x5c3130

    TESObjectREFR* actor;            // 20
    TESRace*       actorRace;        // 28
    bhkWorld*      physicsWorld;     // 30
    std::uint32_t  collisionFilter;  // 38
    std::uint32_t  unk3C;            // 3C
    BSFixedString  nodeName;         // 40
};
static_assert(sizeof(RefAttachTechniqueInput) == 0x48, "attach input size");

struct CastingFlags
{
    // Tells whether one of the flag bits is set.
    bool Test(std::uint32_t a_bit) const { return ((bits >> a_bit) & 1) != 0; }
    // Turns one of the flag bits on.
    void Set(std::uint32_t a_bit) { bits |= 1u << a_bit; }
    // Turns one of the flag bits off.
    void Clear(std::uint32_t a_bit) { bits &= ~(1u << a_bit); }

    std::uint32_t bits;  // 00
};

// Partial view: the slots after 0C of the animation holder are left out.
class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    ~SimpleAnimationGraphManagerHolder() override;  // 00
    bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const override;  // 02
    bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in) override;  // 03
    bool ConstructAnimationGraph(BSTSmartPointer<BShkbAnimationGraph>& a_out) override;  // 05

    bool CreateBackgroundSimpleManager(const char* a_model, NiAVObject* ar3DForInfo, std::uint32_t aePriority);  // callee at 0x556360
    bool Function5564d0() const;  // callee at 0x5564d0
    bool Function5564e0() const;  // callee at 0x5564e0
    void Function556500();        // callee at 0x556500

    BSTSmartPointer<BSAnimationGraphManager>          animationGraphManager;  // 08
    NiPointer<SimpleAnimationGraphManagerLoadingTask> loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

// The caster of an actor's hand or voice.
class ActorMagicCaster :
    public MagicCaster,                         // 00
    public SimpleAnimationGraphManagerHolder,   // 48
    public BSTEventSink<BSAnimationGraphEvent>  // 60
{
public:
    using InterruptHandler_t = void(Actor*);

    ~ActorMagicCaster() override;               // 00
    Actor*  GetCasterAsActor() const override;  // 0C
    NiNode* GetMagicNode() override;            // 0E
    virtual void Update(float a_delta);         // 1D

    void CheckAttachCastingArt();                        // compared: 0x5c2190
    bool GetCastingString(BSFixedString& arCastingString) const;  // the body is that of 0x5c2100
    void Function5c0cd0();                               // callee at 0x5c0cd0
    void InterruptCastingAnimation();                    // callee at 0x5c1830

    // Hangs the casting art on the caster, with its light, its collision and the enchantment visuals.
    void AttachArtNodes()
    {
        castingArtData.physicsWorld = actor->parentCell ? actor->parentCell->GetbhkWorld() : nullptr;
        castingArtData.AttachNodes();
        AttachLight();
        if (castingArtData.physicsWorld) {
            RunCollisionCommandE(castingArtData.attachedArt.get(), true, true, false);
        }
        Function5c0cd0();
        flags.Set(kCastingArtAttached);
    }

    // Lights the magic node with the light of the spell this caster has ready.
    void AttachLight()
    {
        if (GetCasterAsActor()->GetCurrentProcessType() == kProcessHigh) {
            const std::int32_t source = static_cast<std::int32_t>(castingSource);
            MagicItem* spell = GetCasterAsActor()->selectedSpells[source];
            TESObjectLIGH* spellLight = spell ? spell->GetAVEffect()->GetLight() : nullptr;
            if (spellLight) {
                NiNode* node = GetMagicNode();
                NiLight* created = spellLight->GenDynamic(GetCasterAsActor(), node, true, true, true);
                light = g_shadowSceneNode20d68b0->FindQueuedAddLight(created);
            }
        }
    }

    static constexpr std::uint32_t kCloneRequested = 2;
    static constexpr std::uint32_t kCastingArtAttached = 3;  // bit number in the flags
    static constexpr std::uint32_t kWaitingForArt = 4;
    static constexpr std::uint32_t kInterruptWaiting = 5;
    static constexpr std::int32_t  kProcessHigh = 0;

    RefAttachTechniqueInput           castingArtData;               // 68
    NiPointer<BGSArtObjectCloneTask>  cloneTask;                    // B0
    Actor*                            actor;                        // B8
    NiNode*                           magicNode;                    // C0
    NiPointer<BSLight>                light;                        // C8
    InterruptHandler_t*               interruptHandler;             // D0
    std::uint64_t                     unkD8;                        // D8
    BGSArtObject*                     castingArt;                   // E0
    ReferenceEffectController*        weaponEnchantmentController;  // E8
    float                             costCharged;                  // F0
    MagicSystem::CastingSource        castingSource;                // F4
    CastingFlags                      flags;                        // F8
};
static_assert(sizeof(ActorMagicCaster) == 0x100, "ActorMagicCaster size");
static_assert(offsetof(ActorMagicCaster, castingArtData) == 0x68, "attach input offset");
static_assert(offsetof(ActorMagicCaster, light) == 0xC8, "light offset");
static_assert(offsetof(ActorMagicCaster, flags) == 0xF8, "flags offset");

extern IOManager* g_ioManager331f570;  // data at 0x331f570
