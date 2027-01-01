// Source exposure: mixed (the public Fallout 4 and New Vegas sibling decompilations; the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information; the project's own merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Adapted bodies: MagicTarget::DispelMatchingActiveEffects from the cited New Vegas body (CC0-1.0); VisitEffects, EvaluateSpellConditions and SetDisplacementSpell as in the merged MagicTarget_5d1760.cpp, MagicTarget_5d2710.cpp and MagicTarget_5d2b80.cpp; GetGenerator and UnsignedInt as in the merged skyrim/ai/BGSProcedureTreeRandomExecState_48c7b0.h; IsAddictedTo has the shape of MagicTarget::HasSpell in momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/magictarget.cpp:686 (CC0-1.0); the loop of GetUsageMonitorEffectMagnitude is that of the merged MagicTarget_5d1230.cpp. The rest of these two, HasSpell and GetOwnerActor were written from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/magictarget.cpp:857 (DispelMatchingActiveEffects)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_c_f2.cpp:137 (names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_2_o2.cpp:641 resembles ActiveEffect::IsDispelled (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// ForEachActiveEffectVisitor, ForEachResult, kStop, kContinue, ImageSpaceModifierInstanceForm, MagicCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ForEachActiveEffectVisitor::Accept: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged IsSpellTargetFunctor_5d44d0.h calls the override Visit
// VisitEffects, IsSpellTargetFunctor: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged units
// m_spell, m_found: GUESS(low); as in the merged unmapped/support/IsSpellTargetFunctor_5d44d0.h
// GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged MagicTarget_5d26e0.h
// EvaluateSpellConditions, CastAddiction, Trigger, kModAddictionChance, SetDisplacementSpell, BSRandom, BSRandom::UnsignedInt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HasSpell: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Generator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetGenerator, Generator::GetRandomNumber, auiMax, kGeneratorValues, values, position, seeded, HandleEntryPoint, a_entryPoint, a_perkOwner, a_value, LookupByID, a_formID, g_actor31df300: GUESS(low); as in the merged units that declare them
// ENTRY_POINT, a_strength, a_target, a_spell, a_imod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting, GetFloat: from the included bsmain/Setting_116fda0.h, labelled there
// g_fAddictionUsageMonitorThreshold20ab8f8: OBSERVED; the name of the setting stands in the image
// DispelMatchingActiveEffects: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// kAddictedImageSpaceID, a_visitor, a_displacementSpell, a_unk2, unk*: GUESS(low)
// node, result, functor, monitor, activeEffect, generator: GUESS(low); locals
// MagicTarget, ActiveEffect, MagicItem, AlchemyItem, TESObject, TESBoundObject, TESObjectREFR, Actor, AIProcess, TESImageSpaceModifier, NiAVObject, NiNode, ReferenceEffect, SpellItem: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Effect, SpellDispelData, AddTargetData, ActorHandle, SpellType, kPotion, kAddiction, Data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// AdjustForPerks, OnAdd, OnRemove, GetVisualsTarget, a_caster, AddTarget, GetTargetStatsObject, MagicTargetIsActor, IsInvulnerable, InvalidateCommandedActorEffect, CanAddActiveEffect, GetActiveEffectList, GetSpellType, a_targetData, a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hostileCount, avEffectSetting, preloadCount, preloadedItem, parentCell, loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of the data of a reference there, declared in TESObjectREFR itself here
// boundMin, boundMax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parts of boundData there
// costOverride, addictionItem, data, caster, sourceNode, spell, effect, target, source, hitEffects, displacementSpell, elapsedSeconds, duration, magnitude, flags, next, postUpdateDispelList, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Dispel, a_force: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); ActiveEffect::Dispel there
// CastingSource, kInstant, GetMagicCaster, a_source, addictionChance, Update, EvaluateConditions, a_delta, a_forceUpdate, GetMagnitude: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CheckAddiction, GetAddiction, GetUsageMonitorEffect, GetUsageMonitorEffectMagnitude: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged MagicItem_151990.h calls GetUsageMonitorEffect FindEffectMatchingDefault
// a_chance: GUESS(low)
// IsAddictedTo: GUESS(low); the merged MagicTarget_5d2bf0.h has the same search as a function of its own
// kDispelledBit: GUESS(low); the bit of kDispelled in CommonLibSSE-NG
// IsDispelled, GetSpell, a_potion: GUESS(low)
// found: GUESS(low); a local
// BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
// BGSKeywordForm, keywords, numKeywords, BGSKeyword, BGSEquipType, equipSlot, BGSEquipSlot, BGSMenuDisplayObject, menuDispObject, TESDescription, fileOffset, descriptionText: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESFullName, fullName, GetFullNameLength, GetFullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/Setting_116fda0.h"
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

// An effect of a spell while it works on a target. Partial view: the slots after the third and the last members are left out.
class ActiveEffect
{
public:
    static constexpr std::uint32_t kDispelledBit = 18;
    virtual void           AdjustForPerks(Actor* a_caster, MagicTarget* a_target);  // 00
    virtual void           OnAdd(MagicTarget* a_target);                            // 01
    virtual void           OnRemove();                                              // 02
    virtual TESObjectREFR* GetVisualsTarget();                                      // 03
    virtual void           Update(float a_delta);                                   // 04
    virtual void           EvaluateConditions(float a_delta, bool a_forceUpdate);   // 05

    void Dispel(bool a_force);                   // callee at 0x5bb3b0
    float GetMagnitude() const;                  // callee at 0x5bb0a0

    // Whether the effect has been ended.
    bool IsDispelled() const { return (flags >> kDispelledBit) & 1; }
    // The spell or potion the effect comes from.
    MagicItem* GetSpell() const { return spell; }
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
    struct SpellDispelData;  // a spell to dispel after an update

    virtual ~MagicTarget();                                               // 00
    virtual bool AddTarget(AddTargetData& a_targetData);                  // 01
    virtual TESObjectREFR* GetTargetStatsObject();                        // 02
    virtual bool MagicTargetIsActor() const;                              // 03
    virtual bool IsInvulnerable();                                        // 04
    virtual void InvalidateCommandedActorEffect(ActiveEffect* a_effect);  // 05
    virtual bool CanAddActiveEffect() = 0;                                // 06
    virtual BSSimpleList<ActiveEffect*>* GetActiveEffectList() = 0;       // 07

    bool CheckAddiction(AlchemyItem* a_potion);  // compared: 0x5d2750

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

    Actor* GetOwnerActor();
    void   VisitEffects(ForEachActiveEffectVisitor& a_visitor);
    bool   HasSpell(MagicItem* a_spell);
    float  GetUsageMonitorEffectMagnitude(MagicItem* a_spell);
    void   EvaluateSpellConditions();
    void   DispelMatchingActiveEffects(Effect* a_effect, MagicItem* a_spell);
    void   SetDisplacementSpell(MagicItem* a_displacementSpell, MagicItem* a_spell);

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

class TESImageSpaceModifier : public TESForm
{
};

namespace BSContainer
{
    enum class ForEachResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

// Is shown the effects on a target one by one.
class MagicTarget::ForEachActiveEffectVisitor
{
public:
    // Has nothing of its own to end; written out as in the merged MagicTarget_5d1760.h.
    virtual ~ForEachActiveEffectVisitor() {}  // 00

    virtual BSContainer::ForEachResult Accept(ActiveEffect* a_effect) = 0;  // 01
};

// Looks for an effect of one spell.
class IsSpellTargetFunctor : public MagicTarget::ForEachActiveEffectVisitor
{
public:
    // Starts with nothing found.
    explicit IsSpellTargetFunctor(MagicItem* a_spell) : m_spell(a_spell), m_found(false) {}

    BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override;  // 01, callee at 0x5d44d0

    MagicItem* m_spell;  // 08
    bool       m_found;  // 10
};

namespace BSRandom
{
    // The generator keeps this many values.
    constexpr std::uint32_t kGeneratorValues = 624;

    // A random number generator that seeds itself when it is first asked for a number.
    class Generator
    {
    public:
        Generator();   // callee at 0xce4400
        ~Generator();  // callee at 0xce4430

        // A random number below auiMax.
        std::uint32_t GetRandomNumber(std::uint32_t auiMax);  // callee at 0xce44e0

        std::uint32_t unk000;                    // 000
        std::uint32_t values[kGeneratorValues];  // 004
        std::uint32_t position;                  // 9C4
        bool          seeded;                    // 9C8
    };

    // The generator that all callers share.
    inline Generator& GetGenerator()
    {
        static Generator generator;
        return generator;
    }

    // A random number below auiMax.
    inline std::uint32_t UnsignedInt(std::uint32_t auiMax)
    {
        return GetGenerator().GetRandomNumber(auiMax);
    }
}

// Something that casts spells. Partial view: only the callee is declared.
class MagicCaster
{
public:
    void CastAddiction(MagicItem* a_spell, bool a_unk2);  // callee at 0x5ca4c0
};

// A change to the picture while it works. Partial view: only the callee is declared.
class ImageSpaceModifierInstanceForm
{
public:
    static ImageSpaceModifierInstanceForm* Trigger(TESImageSpaceModifier* a_imod, float a_strength, NiAVObject* a_target);  // callee at 0x2a3940; as in the f4 sibling, the CrashLogger PDB calls it TESImageSpaceModifier::Apply
};

enum class ENTRY_POINT : std::uint32_t
{
    kModAddictionChance = 11
};

void     HandleEntryPoint(ENTRY_POINT a_entryPoint, Actor* a_perkOwner, float* a_value);  // callee at 0x38cff0
TESForm* LookupByID(std::uint32_t a_formID);                                                 // callee at 0x1e5860

extern Setting g_fAddictionUsageMonitorThreshold20ab8f8;  // data at 0x20ab8f8

extern Actor* g_actor31df300;  // data at 0x31df300, the player

// The image space modifier for a new addiction.
constexpr std::uint32_t kAddictedImageSpaceID = 0x19482;

// The target as an actor, or none.
inline Actor* MagicTarget::GetOwnerActor()
{
    return MagicTargetIsActor() ? static_cast<Actor*>(this) : nullptr;
}

// Shows the effects to a visitor until it has seen enough.
inline void MagicTarget::VisitEffects(ForEachActiveEffectVisitor& a_visitor)
{
    BSSimpleList<ActiveEffect*>* node = GetActiveEffectList();
    BSContainer::ForEachResult result = node && node->item ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
    while (node && result == BSContainer::ForEachResult::kContinue) {
        result = a_visitor.Accept(node->item);
        node = node->next;
    }
}

// Whether a spell has an effect on the target.
inline bool MagicTarget::HasSpell(MagicItem* a_spell)
{
    IsSpellTargetFunctor functor(a_spell);
    VisitEffects(functor);
    return functor.m_found;
}

// How strong the effect that keeps count of the uses of a potion has become.
inline float MagicTarget::GetUsageMonitorEffectMagnitude(MagicItem* a_spell)
{
    float magnitude = 0.0f;
    Effect* const monitor = a_spell->GetUsageMonitorEffect();
    if (monitor && HasSpell(a_spell)) {
        for (BSSimpleList<ActiveEffect*>* node = GetActiveEffectList(); node && !node->IsEmpty(); node = node->next) {
            ActiveEffect* const activeEffect = node->item;
            if (activeEffect && activeEffect->effect == monitor) {
                magnitude += activeEffect->GetMagnitude();
            }
        }
    }
    return magnitude;
}

// Asks the effects on the target whether they may work now.
inline void MagicTarget::EvaluateSpellConditions()
{
    BSSimpleList<ActiveEffect*>* node = GetActiveEffectList();
    while (node) {
        ActiveEffect* const activeEffect = node->item;
        node = node->next;
        if (activeEffect) {
            activeEffect->EvaluateConditions(0.0f, true);
        }
    }
}

// Ends one effect of a spell on the target.
inline void MagicTarget::DispelMatchingActiveEffects(Effect* a_effect, MagicItem* a_spell)
{
    BSSimpleList<ActiveEffect*>* node = GetActiveEffectList();
    while (node && !node->IsEmpty()) {
        ActiveEffect* const activeEffect = node->item;
        node = node->next;
        if (activeEffect && !activeEffect->IsDispelled() && activeEffect->GetSpell() == a_spell && activeEffect->effect == a_effect) {
            activeEffect->Dispel(true);
        }
    }
}

// Notes for the effects of a spell which spell keeps them from working.
inline void MagicTarget::SetDisplacementSpell(MagicItem* a_displacementSpell, MagicItem* a_spell)
{
    BSSimpleList<ActiveEffect*>* node = GetActiveEffectList();
    while (node && !node->IsEmpty()) {
        ActiveEffect* const activeEffect = node->item;
        node = node->next;
        if (activeEffect && activeEffect->GetSpell() == a_spell) {
            activeEffect->displacementSpell = a_displacementSpell;
            activeEffect->EvaluateConditions(0.0f, true);
        }
    }
}
