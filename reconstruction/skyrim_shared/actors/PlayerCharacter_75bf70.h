// Source exposure: mixed (the pinned image listing, community names and an anonymous sibling declaration).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Actor, PerkEntryVisitor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to what this function uses
// ApplyPerksFromBase, Visit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the qualified call selects the Actor implementation
// PerkApplier, unk4C0, unk4D0: GUESS(low); the array is at 0x4C0 in this build
// Actor::ApplyPerksFromBase: SIBLING(fo4-private@1b765c70, author-permission); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"
#include <cstdint>
#include <cstddef>

class BGSPerkEntry;
class PlayerCharacter;

class PerkEntryVisitor
{
public:
    virtual int Visit(BGSPerkEntry* perkEntry) = 0;
};

class PerkApplier : public PerkEntryVisitor
{
public:
    explicit PerkApplier(PlayerCharacter* owner) : owner(owner) {}
    virtual int Visit(BGSPerkEntry* perkEntry);

    PlayerCharacter* owner;
};

class PlayerCharacter : public Actor
{
public:
    void ApplyPerksFromBase();

    char unk2B8[0x4C0 - sizeof(Actor)];
    BGSPerkEntry** unk4C0;
    std::uint32_t unk4C8;
    std::uint32_t unk4CC;
    std::uint32_t unk4D0;
};

static_assert(offsetof(PlayerCharacter, unk4C0) == 0x4C0, "Player perk array offset");
static_assert(offsetof(PlayerCharacter, unk4D0) == 0x4D0, "Player perk count offset");
