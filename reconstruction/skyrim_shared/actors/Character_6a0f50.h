// Source exposure: mixed (community declarations; the pinned image listing, sibling sources, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: EXE_RTTI
// Character::Function6a0f50, Character::Function679330, Character::Function6a1120, a_kind: GUESS(low)
// Character::sitSleepState, Character::GetSitSleepState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of ActorState there
// SIT_SLEEP_STATE::kNormal, SIT_SLEEP_STATE::kIsSitting, SIT_SLEEP_STATE::kIsSleeping: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); constants of Character here
// CompareState: GUESS(low); as in the merged unit skyrim_shared/actors/Character_6a1120.h (docs/matching-cookbook.md, rule 74)
// ObjectRefHandle, Character::currentProcess, AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); currentProcess sits 8 bytes later in this version than in RE/A/Actor.h
// AIProcess::Function725300: GUESS(low); the merged unit skyrim/ai/Unlock725300.h gives the callee this number
// TESFurniture, TESFurniture::CanSit, TESFurniture::CanSleep, TESFurniture::HasSit28: STANDIN GUESS(low); the names of the merged skyrim_shared/forms/TESFurniture.h, whose TESForm does not fit the one a reference needs here
// RefPtr17ed00: STANDIN GUESS(low); a local name for the shared smart pointer over the lookup at 0x17ed00
// formFlags, formID, inGameFormFlags, formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG wraps the file pointer in a class of its own
// unkA0, unkC8, unkCA, unkCC: GUESS(low); unused storage around the known fields
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class TESFurniture
{
public:
    bool CanSit() const;    // callee at 0x26e680, declared only
    bool CanSleep() const;  // callee at 0x26e6a0, declared only
    bool HasSit28() const;  // callee at 0x26e6c0, declared only
};

class AIProcess
{
public:
    ObjectRefHandle& Function725300(ObjectRefHandle& a_out) const;  // callee at 0x725300, declared only
};

// Zero when the two states are equal. Rule 74 of docs/matching-cookbook.md explains why the states are subtracted.
inline std::int32_t CompareState(std::uint32_t a_state, std::uint32_t a_other)
{
    return static_cast<std::int32_t>(a_state) - static_cast<std::int32_t>(a_other);
}

class Character : public TESObjectREFR
{
public:
    // Stages of sitting and sleeping. The other values are presumably the movements between them.
    static constexpr std::uint32_t kNormal = 0;
    static constexpr std::uint32_t kIsSitting = 3;
    static constexpr std::uint32_t kIsSleeping = 7;

    // The stage of sitting or sleeping the actor is in.
    std::uint32_t GetSitSleepState() const { return sitSleepState; }

    // True in any other stage, presumably while the actor moves into or out of a seat or bed. The merged unit
    // Character_6a1120.cpp records this body as the function at 0x6a1120.
    bool Function6a1120() const
    {
        bool result = false;
        if (CompareState(GetSitSleepState(), kNormal) != 0) {
            if (CompareState(GetSitSleepState(), kIsSitting) != 0) {
                if (CompareState(GetSitSleepState(), kIsSleeping) != 0) {
                    result = true;
                }
            }
        }
        return result;
    }

    std::uint32_t Function6a0f50() const;                      // compared: 0x6a0f50
    bool          Function679330(std::uint32_t a_kind) const;  // compared: 0x679330

    std::uint8_t  unkA0[0x28];        // A0
    std::uint32_t unkC8 : 14;         // C8:00
    std::uint32_t sitSleepState : 4;  // C8:14
    std::uint32_t unkCA : 14;         // C8:18
    std::uint8_t  unkCC[0x2C];        // CC
    AIProcess*    currentProcess;     // F8
};
static_assert(offsetof(Character, unkCC) == 0xCC, "Character::unkCC offset");
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
