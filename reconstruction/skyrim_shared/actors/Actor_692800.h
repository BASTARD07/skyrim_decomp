// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; solved units of this project; sibling sources, not opened).
// Code origin: original reconstruction from the pinned image listing, except the constructor of Movement::MaxSpeeds, which follows the solved Character_685cd0.h; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_f4.cpp:25 resembles MaxSpeeds::MaxSpeeds (found by the similarity scan, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the constructor of Movement::MaxSpeeds from the solved Character_685cd0.h.
// Actor, race, TESRace, BGSMovementType, TESObjectREFR::GetScale, ActorValueOwner, GetActorValue, ActorValue, kSpeedMult: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the methods of the reference are declared in Actor
// Movement, SPEED_DIRECTIONS, SPEED_DIRECTION, kLeft, kRight, kForward, kBack, kRotations, Movement::MaxSpeeds, kWalk, kRun, kTotal, speeds, rotateWhileMovingRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WEAPON_STATE, kDrawn, ActorState2, weaponState, actorState2, IsWeaponDrawn: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IsWeaponDrawn is one comparison here, NG tests the three drawn states one by one
// TESRace::GetMovementType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the solved TESRace.h
// GetMovementWeightEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6bdda0, a_weight, a_weaponDrawn: GUESS(low); as in the solved units of 0x674390, 0x6bdda0 and 0x4208a0
// Actor::CanRun: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the unverified entry of the list for this RVA, as in the merged unit skyrim_shared/actors/Actor_674390.h
// Function692800, Function3e6390, Function3e6390::a_type, a_speeds, a_movementType, a_speed, GetMovementType::a_index, direction, type, kPercent, unk000, unk0C0, unk0D0, unk00, unk08: GUESS(low)
// ActorValueOwner::a_akValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

namespace Movement
{
    struct SPEED_DIRECTIONS
    {
        enum SPEED_DIRECTION : std::uint32_t
        {
            kLeft,
            kRight,
            kForward,
            kBack,
            kRotations,

            kTotal
        };
    };

    struct MaxSpeeds
    {
        enum
        {
            kWalk,
            kRun,

            kTotal
        };

        // Starts with every speed at zero.
        MaxSpeeds()
        {
            for (std::int32_t direction = 0; direction < static_cast<std::int32_t>(SPEED_DIRECTIONS::kTotal); ++direction) {
                for (std::int32_t type = 0; type < kTotal; ++type) {
                    speeds[direction][type] = 0.0f;
                }
            }
            rotateWhileMovingRun = 0.0f;
        }

        float speeds[SPEED_DIRECTIONS::kTotal][kTotal];  // 00
        float rotateWhileMovingRun;                      // 28
    };
    static_assert(sizeof(MaxSpeeds) == 0x2C, "MaxSpeeds size");
}

class BGSMovementType;

class TESRace
{
public:
    BGSMovementType* GetMovementType(std::int32_t a_index);                                  // callee at 0x3e64a0
    bool             Function3e6390(BGSMovementType* a_type, Movement::MaxSpeeds& a_speeds);  // callee at 0x3e6390
};

enum class ActorValue : std::uint32_t
{
    kSpeedMult = 30
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                          // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01
};

enum class WEAPON_STATE : std::uint32_t
{
    kDrawn = 3
};

struct ActorState2
{
    std::uint32_t unk00: 5;        // 0:00
    WEAPON_STATE  weaponState: 3;  // 0:05
    std::uint32_t unk08: 24;       // 0:08
};
static_assert(sizeof(ActorState2) == 0x4, "ActorState2 size");

class Actor
{
public:
    float Function692800(std::int32_t a_movementType, std::int32_t a_speed);  // compared: 0x692800

    bool         CanRun();                                                       // callee at 0x674390
    float        Function6bdda0();                                               // callee at 0x6bdda0
    static float GetMovementWeightEffect(float a_weight, bool a_weaponDrawn);  // callee at 0x4208a0
    float        GetScale() const;                                               // callee at 0x2e6f30

    // True from the moment the weapon is out until it is put away.
    bool IsWeaponDrawn() const { return actorState2.weaponState >= WEAPON_STATE::kDrawn; }

    std::uint8_t    unk000[0xB8];     // 000
    ActorValueOwner actorValueOwner;  // 0B8
    std::uint8_t    unk0C0[0xC];      // 0C0
    ActorState2     actorState2;      // 0CC
    std::uint8_t    unk0D0[0x128];    // 0D0
    TESRace*        race;             // 1F8
};
static_assert(offsetof(Actor, actorValueOwner) == 0xB8, "Actor::actorValueOwner offset");
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor::actorState2 offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
