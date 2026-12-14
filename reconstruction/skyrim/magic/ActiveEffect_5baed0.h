// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5baed0 ActiveEffect::CalculateDurationAndMagnitude
// ActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::GetOwnerActor, HandleEntryPoint: CRASHLOGGER_PDB(59818@2026.10.24)
// spell, duration, magnitude: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class Actor;
class MagicItem;

// Only the member this function calls is declared.
class MagicTarget
{
public:
    Actor* GetOwnerActor() const;  // callee at 0x5d26e0, declared only
};

// The callee at 0x38cff0; the argument list is the one this call site uses.
void HandleEntryPoint(std::uint32_t a_entryPoint, Actor* a_perkOwner, MagicItem* a_item,
                      void* a_arg4, void* a_arg5);
void HandleEntryPoint(std::uint32_t a_entryPoint, Actor* a_perkOwner, MagicItem* a_item,
                      void* a_arg4);

class ActiveEffect
{
public:
    virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target);  // 00
    virtual void OnAdd(MagicTarget* a_target);  // 01
    virtual void OnRemove();  // 02
    virtual void Update(float a_delta);  // 03
    virtual ~ActiveEffect();  // 04
    void CalculateDurationAndMagnitude(Actor* a_actor, MagicTarget* a_target);

    std::uint8_t unk08[0x38];  // 08
    MagicItem* spell;         // 40
    std::uint8_t unk48[0x2C];  // 48
    float duration;           // 74
    float magnitude;          // 78
    std::uint8_t unk7C[0x14];  // 7C
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");
static_assert(offsetof(ActiveEffect, spell) == 0x40, "spell offset");
static_assert(offsetof(ActiveEffect, duration) == 0x74, "duration offset");
static_assert(offsetof(ActiveEffect, magnitude) == 0x78, "magnitude offset");
