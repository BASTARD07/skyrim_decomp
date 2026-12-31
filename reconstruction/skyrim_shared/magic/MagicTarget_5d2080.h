// Source exposure: mixed (the public New Vegas and Fallout 4 sibling decompilations; the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information; the project's own merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Adapted bodies: MagicTarget::IsLastEffect, Dispel and DispelQueuedSpells from the cited sibling bodies (CC0-1.0); BGSDefaultObjectManager::GetSingleton and GetObject as in the merged skyrim/magic/ReanimateEffect_5da730.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/magictarget.cpp:990 (IsLastEffect)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/magictarget.cpp:536 (Dispel)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_d_o2.cpp:903 (DispelQueuedSpells)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_c_f4.cpp:151 (the name UpdateTarget)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_c_f2.cpp:137 (names of the addiction functions)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_2_o2.cpp:641 resembles ActiveEffect::IsDispelled (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// MagicTarget, ActiveEffect, MagicItem, AlchemyItem, TESObject, TESBoundObject, TESObjectREFR, Actor, PlayerCharacter, AIProcess, TESImageSpaceModifier, BGSDefaultObjectManager, NiAVObject, NiNode, ReferenceEffect, SpellItem: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Effect, SpellDispelData, AddTargetData, ActorHandle, SpellType, kPotion, kAddiction, Data, DEFAULT_OBJECT, kDrugWearsOffImageSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// AdjustForPerks, OnAdd, OnRemove, GetVisualsTarget, a_caster, a_target, AddTarget, GetTargetStatsObject, MagicTargetIsActor, IsInvulnerable, InvalidateCommandedActorEffect, CanAddActiveEffect, GetActiveEffectList, GetSpellType, a_targetData, a_effect, a_spell, a_strength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hostileCount, avEffectSetting, preloadCount, preloadedItem, parentCell, loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of the data of a reference there, declared in TESObjectREFR itself here
// boundMin, boundMax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parts of boundData there
// costOverride, addictionItem, data, caster, sourceNode, spell, effect, target, source, hitEffects, displacementSpell, elapsedSeconds, duration, magnitude, flags, activeEffect, next, postUpdateDispelList, currentProcess, objects, objectInit, GetSingleton, GetObject, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Dispel, a_force: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ActiveEffect::Dispel there
// a_rhs: GUESS(low)
// CastingSource, kInstant, GetMagicCaster, a_source, addictionChance, Update, EvaluateConditions, a_delta, a_forceUpdate, GetMagnitude, MagicCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CheckAddiction, GetAddiction, GetUsageMonitorEffect, GetUsageMonitorEffectMagnitude, EvaluateSpellConditions: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged MagicItem_151990.h calls GetUsageMonitorEffect FindEffectMatchingDefault
// HasSpell: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ForEachActiveEffectVisitor, VisitEffects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged MagicTarget_5d26e0.h
// SetDisplacementSpell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DispelMatchingActiveEffects: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_visitor, a_displacementSpell, a_chance: GUESS(low)
// NotEqual, IsUsageMonitorEffect, ApplyFromMagic: CRASHLOGGER_PDB(59818@2026.10.24)
// IsLastEffect, DispelQueuedSpells: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// UpdateTarget, UpdateEffect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a merged caller declares UpdateTarget as Function5d2080
// Function5bb750: GUESS(low); the number is an address
// Function5d3980, Function5d3bb0, a_now, a_imod, kTotal, singleton, index: GUESS(low); as in the merged units of these functions and of the manager
// IsAddictedTo: GUESS(low); the merged MagicTarget_5d2bf0.h has the same search as a function of its own
// kInactiveBit, kDispelledBit: GUESS(low); the bits of kInactive and kDispelled in CommonLibSSE-NG
// kRemovalPendingBit, kUpdating, IsActive, IsDispelled, IsRemovalPending, SetRemovalPending, GetSpell, g_player3230778, a_secondsElapsed, a_lastEffect, a_potion, unk*: GUESS(low); the first two parameters follow afSecondsElapsed and apLastEffect of the siblings
// ImageSpaceModifierInstanceForm: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged TESImageSpaceModifier_2a3bc0.h
// node, count, found, searching, current, matches: GUESS(low); locals, like activeEffect and spell in the bodies
// BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
// Character: STANDIN EXE_RTTI; it adds no member
// BGSKeywordForm, keywords, numKeywords, BGSKeyword, BGSEquipType, equipSlot, BGSEquipSlot, BGSMenuDisplayObject, menuDispObject, TESDescription, fileOffset, descriptionText: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESFullName, fullName, GetFullNameLength, GetFullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/forms/TESFaction_3b5830.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"

class AIProcess;
class AlchemyItem;
class Actor;
class ActiveEffect;
class MagicTarget;
class NiAVObject;
class NiNode;
class Effect;
class EffectSetting;
class BGSEquipSlot;
class BGSKeyword;
class MagicCaster;
class QueuedFile;
class ReferenceEffect;
class TESObjectCELL;
class TESObjectREFR;

using ActorHandle = BSPointerHandle<Actor>;

namespace MagicSystem
{
    enum class CastingSource : std::uint32_t
    {
        kInstant = 3
    };

    enum class SpellType : std::uint32_t
    {
        kPotion = 7,
        kAddiction = 10
    };
}

class TESObject : public TESForm
{
};

// Something the game data describes that can be placed or carried.
class TESBoundObject : public TESObject
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52

    std::int16_t  boundMin[3];  // 20
    std::int16_t  boundMax[3];  // 26
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// The name of a form.
class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The keywords of a form. Partial view: its own slots are left out.
class BGSKeywordForm : public BaseFormComponent
{
public:
    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t unk14;        // 14
};

// Partial view.
class MagicItem :
    public TESBoundObject,  // 00
    public TESFullName,     // 30
    public BGSKeywordForm   // 40
{
public:
    virtual MagicSystem::SpellType GetSpellType() const = 0;  // 53

    Effect* GetUsageMonitorEffect();  // callee at 0x151990

    std::uint64_t  unk58[3];         // 58, the effects
    std::int32_t   hostileCount;     // 70
    std::uint32_t  unk74;            // 74
    EffectSetting* avEffectSetting;  // 78
    std::uint32_t  preloadCount;     // 80
    std::uint32_t  unk84;            // 84
    QueuedFile*    preloadedItem;    // 88
};
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");

// The slot that an item is worn in. Partial view: its own slots are left out.
class BGSEquipType : public BaseFormComponent
{
public:
    BGSEquipSlot* equipSlot;  // 08
};

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    TESBoundObject* menuDispObject;  // 08
};

// Partial view: its own slots are left out.
class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};

// A spell. Partial view: the members are left out.
class SpellItem :
    public MagicItem,             // 00
    public BGSEquipType,          // 90
    public BGSMenuDisplayObject,  // A0
    public TESDescription         // B0
{
};

// Partial view: the bases after the magic item are left out.
class AlchemyItem : public MagicItem
{
public:
    struct Data
    {
        std::int32_t  costOverride;   // 00
        std::uint32_t flags;          // 04
        SpellItem*    addictionItem;    // 08
        float         addictionChance;  // 10
    };

    // The addiction the potion can cause, with the chance for it.
    SpellItem* GetAddiction(float& a_chance) const
    {
        a_chance = data.addictionChance;
        return data.addictionItem;
    }

    std::uint64_t unk90[0x15];  // 090
    Data          data;         // 138
};
static_assert(offsetof(AlchemyItem, data) == 0x138, "AlchemyItem::data offset");

// One effect of a spell. Partial view: the members are left out.
class Effect
{
public:
    bool NotEqual(const Effect* a_rhs) const;  // callee at 0x148680
    bool IsUsageMonitorEffect() const;           // callee at 0x1489e0
};

// An effect of a spell while it works on a target. Partial view: the slots after the third and the last members are left out.
class ActiveEffect
{
public:
    static constexpr std::uint32_t kInactiveBit = 15;
    static constexpr std::uint32_t kDispelledBit = 18;
    static constexpr std::uint32_t kRemovalPendingBit = 31;

    virtual void           AdjustForPerks(Actor* a_caster, MagicTarget* a_target);  // 00
    virtual void           OnAdd(MagicTarget* a_target);                            // 01
    virtual void           OnRemove();                                              // 02
    virtual TESObjectREFR* GetVisualsTarget();                                      // 03
    virtual void           Update(float a_delta);                                   // 04
    virtual void           EvaluateConditions(float a_delta, bool a_forceUpdate);   // 05

    bool Function5bb750() const;                 // callee at 0x5bb750; the effect is only updated when it says yes
    void UpdateEffect(float a_secondsElapsed);  // callee at 0x5bcde0
    void Dispel(bool a_force);                   // callee at 0x5bb3b0
    float GetMagnitude() const;                  // callee at 0x5bb0a0

    // Whether the effect does something at the moment.
    bool IsActive() const { return ((flags >> kInactiveBit) & 1) == 0; }
    // Whether the effect has been ended.
    bool IsDispelled() const { return (flags >> kDispelledBit) & 1; }
    // Whether the effect is to be taken off its target.
    bool IsRemovalPending() const { return (flags >> kRemovalPendingBit) & 1; }
    // The spell or potion the effect comes from.
    MagicItem* GetSpell() const { return spell; }
    // Asks for the effect to be taken off its target.
    void SetRemovalPending() { flags |= 1u << kRemovalPendingBit; }

    std::uint64_t                   unk08[5];           // 08
    std::uint32_t                   unk30;              // 30
    ActorHandle                     caster;             // 34
    NiNode*                         sourceNode;         // 38
    MagicItem*                      spell;              // 40
    Effect*                         effect;             // 48
    MagicTarget*                    target;             // 50
    TESBoundObject*                 source;             // 58
    BSSimpleList<ReferenceEffect*>* hitEffects;         // 60
    MagicItem*                      displacementSpell;  // 68
    float                           elapsedSeconds;     // 70
    float                           duration;           // 74
    float                           magnitude;          // 78
    std::uint32_t                   flags;              // 7C
};
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");

// Something that magic can act on. Partial view: the slots after the effect list are left out.
class MagicTarget
{
public:
    struct AddTargetData;

    // A spell to dispel when the update is over.
    struct SpellDispelData
    {
        MagicItem*       spell;         // 00
        ActorHandle      caster;        // 08
        ActiveEffect*    activeEffect;  // 10
        SpellDispelData* next;          // 18
    };
    static_assert(sizeof(SpellDispelData) == 0x20, "SpellDispelData size");

    static constexpr std::uint8_t kUpdating = 1;  // set while the effects are being updated

    virtual ~MagicTarget();                                               // 00
    virtual bool AddTarget(AddTargetData& a_targetData);                  // 01
    virtual TESObjectREFR* GetTargetStatsObject();                        // 02
    virtual bool MagicTargetIsActor() const;                              // 03
    virtual bool IsInvulnerable();                                        // 04
    virtual void InvalidateCommandedActorEffect(ActiveEffect* a_effect);  // 05
    virtual bool CanAddActiveEffect() = 0;                                // 06
    virtual BSSimpleList<ActiveEffect*>* GetActiveEffectList() = 0;       // 07

    void UpdateTarget(float a_secondsElapsed);  // compared: 0x5d2080
    bool CheckAddiction(AlchemyItem* a_potion);  // compared: 0x5d2750

    void Function5d3980(ActiveEffect* a_effect, bool a_now);  // callee at 0x5d3980
    void Function5d3bb0(MagicItem* a_spell, ActorHandle a_caster, ActiveEffect* a_effect);  // callee at 0x5d3bb0

    // Whether no other effect of the spell is still at work on the target.
    bool IsLastEffect(MagicItem* a_spell, ActiveEffect* a_lastEffect)
    {
        if (a_lastEffect->effect->IsUsageMonitorEffect()) {
            return false;
        }
        BSSimpleList<ActiveEffect*>* node = GetActiveEffectList();
        std::int32_t count = 0;
        for (; node; node = node->next) {
            ActiveEffect* const activeEffect = node->item;
            if (activeEffect && activeEffect->GetSpell() == a_spell && activeEffect->IsActive() &&
                !activeEffect->effect->IsUsageMonitorEffect() && activeEffect != a_lastEffect) {
                ++count;
            }
        }
        return count == 0;
    }

    // Whether the target suffers from an addiction to the potion.
    bool IsAddictedTo(MagicItem* a_potion)
    {
        BSSimpleList<ActiveEffect*>* node = GetActiveEffectList();
        bool found = false;
        for (; node && !found; node = node->next) {
            ActiveEffect* const activeEffect = node->item;
            MagicItem* const spell = activeEffect ? activeEffect->GetSpell() : nullptr;
            if (spell && spell->GetSpellType() == MagicSystem::SpellType::kAddiction && activeEffect->displacementSpell == a_potion) {
                found = true;
            }
        }
        return found;
    }

    class ForEachActiveEffectVisitor;

    // These stand in MagicTarget_5d2750.h, where they are used.
    Actor* GetOwnerActor();
    void   VisitEffects(ForEachActiveEffectVisitor& a_visitor);
    bool   HasSpell(MagicItem* a_spell);
    float  GetUsageMonitorEffectMagnitude(MagicItem* a_spell);
    void   EvaluateSpellConditions();
    void   DispelMatchingActiveEffects(Effect* a_effect, MagicItem* a_spell);
    void   SetDisplacementSpell(MagicItem* a_displacementSpell, MagicItem* a_spell);

    // Takes the effects of a spell off the target, or queues them while the effects are being updated.
    void Dispel(MagicItem* a_spell, ActorHandle a_caster, ActiveEffect* a_effect)
    {
        bool searching = true;
        BSSimpleList<ActiveEffect*>* node = GetActiveEffectList();
        while (node && !node->IsEmpty() && searching) {
            ActiveEffect* const current = node->item;
            node = node->next;
            if (current && !current->IsDispelled() && current->GetSpell() == a_spell &&
                (a_caster.handle == g_nullHandle219e55c || current->caster.handle == a_caster.handle)) {
                if (a_effect) {
                    if (a_effect->source != current->source) {
                        continue;
                    }
                    const bool matches = !current->effect->NotEqual(a_effect->effect);
                    searching = !matches;
                    if (!matches) {
                        continue;
                    }
                }
                if (flags & kUpdating) {
                    Function5d3bb0(a_spell, a_caster, current);
                } else {
                    current->Dispel(true);
                }
            }
        }
    }

    // Does what was put off while the effects were being updated.
    void DispelQueuedSpells()
    {
        while (postUpdateDispelList) {
            SpellDispelData* const data = postUpdateDispelList;
            postUpdateDispelList = data->next;
            Dispel(data->spell, data->caster, data->activeEffect);
            delete data;
        }
    }

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// A thing placed in the world. Partial view: most members are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C

    TESBoundObject* objectReference;  // 40
    std::uint64_t   unk48[3];         // 48
    TESObjectCELL*  parentCell;       // 60
    void*           loadedData;       // 68
    std::uint64_t   unk70[6];         // 70
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view: the bases after the magic target are left out.
class Actor : public TESObjectREFR, public MagicTarget
{
public:
    std::uint64_t unkB8[8];        // B8
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{
};

class PlayerCharacter : public Character
{
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

class ImageSpaceModifierInstanceForm;

class TESImageSpaceModifier : public TESForm
{
public:
    static ImageSpaceModifierInstanceForm* ApplyFromMagic(TESImageSpaceModifier* a_imod, float a_strength, NiAVObject* a_target);  // callee at 0x2a3bc0
};

enum class DEFAULT_OBJECT : std::uint32_t
{
    kDrugWearsOffImageSpace = 26
};

class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::uint32_t kTotal = 0x174;

    BGSDefaultObjectManager();            // callee at 0x31b830
    ~BGSDefaultObjectManager() override;  // 00

    // The shared manager, built on first use.
    static BGSDefaultObjectManager* GetSingleton()
    {
        static BGSDefaultObjectManager singleton;
        return &singleton;
    }

    // The form with the given number, or null when it was never set.
    TESForm* GetObject(DEFAULT_OBJECT a_object)
    {
        const std::uint32_t index = static_cast<std::uint32_t>(a_object);
        return objectInit[index] ? objects[index] : nullptr;
    }

    TESForm* objects[kTotal];     // 020
    bool     objectInit[kTotal];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");
