// Source exposure: mixed (the public Fallout 4 and New Vegas sibling decompilations; the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information; the project's own merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Adapted bodies: MagicTarget::DispelMatchingActiveEffects from the cited New Vegas body (CC0-1.0); VisitEffects, EvaluateSpellConditions and SetDisplacementSpell as in the merged MagicTarget_5d1760.cpp, MagicTarget_5d2710.cpp and MagicTarget_5d2b80.cpp; GetGenerator and UnsignedInt as in the merged skyrim/ai/BGSProcedureTreeRandomExecState_48c7b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/magictarget.cpp:857 (DispelMatchingActiveEffects)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_c_f2.cpp:137 (names)
// ForEachActiveEffectVisitor, ForEachResult, kStop, kContinue, ImageSpaceModifierInstanceForm, MagicCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ForEachActiveEffectVisitor::Accept: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged IsSpellTargetFunctor_5d44d0.h calls the override Visit
// VisitEffects, IsSpellTargetFunctor: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged units
// m_spell, m_found: GUESS(low); as in the merged unmapped/support/IsSpellTargetFunctor_5d44d0.h
// GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged MagicTarget_5d26e0.h
// GetUsageMonitorEffectMagnitude, EvaluateSpellConditions, CastAddiction, Trigger, kModAddictionChance, SetDisplacementSpell, BSRandom, BSRandom::UnsignedInt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HasSpell: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Generator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_effect, GetGenerator, Generator::GetRandomNumber, auiMax, kGeneratorValues, values, position, seeded, HandleEntryPoint, a_entryPoint, a_perkOwner, a_value, LookupByID, a_formID, g_actor31df300: GUESS(low); as in the merged units that declare them
// ENTRY_POINT, a_strength, a_target, a_spell, a_imod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting, GetFloat: from the included bsmain/Setting_116fda0.h, labelled there
// g_fAddictionUsageMonitorThreshold20ab8f8: OBSERVED; the name of the setting stands in the image
// DispelMatchingActiveEffects: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// kAddictedImageSpaceID, a_visitor, a_displacementSpell, a_unk2, unk*: GUESS(low)
// node, result, functor, magnitude, monitor, activeEffect, generator: GUESS(low); locals
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/Setting_116fda0.h"
#include "skyrim_shared/magic/MagicTarget_5d2080.h"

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
