// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included bscore headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSBehaviorGraphModel, TESModel, TESRace::behaviorGraphs, TESRace::behaviorGraphProjectNames: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::baseForm, Actor::race, TESNPC::race: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::PopulateGraphProjectsToLoad: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); callee at 0x3afeb0
// TESModel::GetModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); vtable slot 04
// BGSBehaviorGraphModel::GetModel, TESRace, TESNPC::actorBaseFlags, ap3D, arProjects, kOppositeGenderAnims: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSStaticStringT_2fc9e0.h"
#include "bscore/BSTArray_301750.h"

class Actor;
class NiAVObject;

// The model of a behaviour graph, as a race keeps it.
class BGSBehaviorGraphModel
{
public:
    virtual ~BGSBehaviorGraphModel();                    // 00
    virtual void InitializeDataComponent();              // 08
    virtual void ClearDataComponent();                   // 10
    virtual void CopyComponent(void* a_rhs);             // 18
    virtual const char* GetModel() const;                // 20

    void*         model;        // 08
    void*         textures;     // 10
    void*         addons;       // 18
    std::uint16_t numTextures;  // 20
    std::uint16_t numAddons;    // 22
    std::uint32_t gap24;        // 24
};
static_assert(sizeof(BGSBehaviorGraphModel) == 0x28, "BGSBehaviorGraphModel size");

// The part of a race that tells which behaviour graph a sex uses.
class TESRace
{
public:
    std::uint8_t          gap000[0x1E8];             // 000
    BGSBehaviorGraphModel behaviorGraphs[2];         // 1E8
};
static_assert(offsetof(TESRace, behaviorGraphs) == 0x1E8, "TESRace::behaviorGraphs offset");

// The part of an NPC base that tells its sex and where its race is.
class TESNPC
{
public:
    std::int32_t IsFemale();  // callee at 0x3afeb0

    std::uint8_t  gap000[0x38];             // 000
    std::uint32_t actorBaseFlags;           // 038
    std::uint8_t  gap03C[0x158 - 0x3C];     // 03C
    TESRace*      race;                     // 158
};
static_assert(offsetof(TESNPC, actorBaseFlags) == 0x38, "TESNPC::actorBaseFlags offset");
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");

// The part of an actor that holds a base form and a race.
class Actor
{
public:
    bool PopulateGraphProjectsToLoad(const NiAVObject* ap3D, BSScrapArray<BSStaticStringT<260>>& arProjects) const;

    std::uint8_t gap000[0x40];              // 000
    TESNPC*      baseForm;                  // 040
    std::uint8_t gap048[0x1F8 - 0x48];      // 048
    TESRace*     race;                      // 1F8
};
static_assert(offsetof(Actor, baseForm) == 0x40, "Actor::baseForm offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
