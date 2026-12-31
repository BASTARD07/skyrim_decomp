// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorMagicCaster::Function5c2100, a_nodeName: GUESS(low); CrashLogger names the function sub_140544400, which carries no real name
// ActorMagicCaster::castingSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0xF4
// MagicCaster::~MagicCaster, MagicCaster::CastSpellImmediate, MagicCaster::FindTouchTarget, MagicCaster::RequestCastImpl, MagicCaster::StartChargeImpl, MagicCaster::StartReadyImpl, MagicCaster::StartCastImpl, MagicCaster::FinishCastImpl, MagicCaster::InterruptCastImpl, MagicCaster::SpellCast, MagicCaster::CheckCast, MagicCaster::GetCasterStatsObject, MagicCaster::GetCasterAsActor, MagicCaster::GetCasterObjectReference, MagicCaster::GetMagicNode, MagicCaster::ClearMagicNode, MagicCaster::SetCurrentSpellImpl, MagicCaster::SelectSpellImpl, MagicCaster::DeselectSpellImpl, MagicCaster::SetSkipCheckCast, MagicCaster::SetCastingTimerForCharge, MagicCaster::GetCastingSource, MagicCaster::GetIsDualCasting, MagicCaster::SetDualCasting, MagicCaster::SaveGame, MagicCaster::LoadGame, MagicCaster::FinishLoadGame, MagicCaster::PrepareSound, MagicCaster::AdjustActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_spell, a_noHitEffectArt, a_target, a_effectiveness, a_hostileEffectivenessOnly, a_magnitudeOverride, a_blameActor, a_depleteEnergy, a_doCast, a_arg2, a_dualCast, a_effectStrength, a_reason, a_useBaseValueForCost, a_outCaster, a_set, a_buf, a_sound, a_activeEffect, a_power, a_arg3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base class, whose size places castingSource at 0xF4
// MagicSystem, MagicSystem::CastingSource, MagicSystem::CastingSource::kLeftHand, MagicSystem::CastingSource::kRightHand, MagicSystem::CastingSource::kOther, MagicSystem::CastingSource::kInstant, MagicSystem::CannotCastReason, MagicSystem::SoundID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FixedStrings, FixedStrings::GetSingleton, FixedStrings::magicLeft, FixedStrings::magicRight, FixedStrings::magicOther: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names at 0x278, 0x280 and 0x288; skyrim_shared/actors/Actor_673bb0.h declares FixedStrings1544f0::GetSingleton at 0x1544f0
// BSFixedString, BSFixedString::Copy, a_rhs: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); for the draft of this unit
// BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24); unmapped/support/BSFixedString_eb11e0.h credits Copy and treats the class name as a guess
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem, TESObjectREFR, Actor, NiNode, BGSSaveGameBuffer, BGSLoadGameBuffer, ActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster::unknown08, ActorMagicCaster::unk48, ActorMagicCaster::unkF8, FixedStrings::unk000, strings: GUESS(low)
#pragma once

#include "MagicCaster_5cd200.h"

#include <cstddef>
#include <cstdint>

namespace MagicSystem
{
    enum class CastingSource : std::uint32_t
    {
        kLeftHand = 0,
        kRightHand = 1,
        kOther = 2,
        kInstant = 3
    };
}

class BSFixedString
{
public:
    BSFixedString& Copy(const BSFixedString& a_rhs);  // external: 0xeb11e0

    const char* data;  // 00
};

class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // external: 0x1544f0

    std::uint8_t  unk000[0x278];  // 000
    BSFixedString magicLeft;      // 278
    BSFixedString magicRight;     // 280
    BSFixedString magicOther;     // 288
};
static_assert(offsetof(FixedStrings, magicLeft) == 0x278, "FixedStrings::magicLeft offset");
static_assert(offsetof(FixedStrings, magicOther) == 0x288, "FixedStrings::magicOther offset");

class ActorMagicCaster : public MagicCaster
{
public:
    bool Function5c2100(BSFixedString& a_nodeName) const;  // compared: 0x5c2100

    std::uint8_t               unk48[0xAC];    // 48
    MagicSystem::CastingSource castingSource;  // F4
    std::uint8_t               unkF8[0x8];     // F8
};
static_assert(offsetof(ActorMagicCaster, castingSource) == 0xF4, "ActorMagicCaster::castingSource offset");
static_assert(sizeof(ActorMagicCaster) == 0x100, "ActorMagicCaster size");
