// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSRelationship, BGSRelationship::npc1: CRASHLOGGER_PDB(59818@2026.10.24); ::npc2, ::assocType, ::level, ::flags
// BGSRelationship::~BGSRelationship: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members this destructor calls
// TESNPC, TESNPC::formID, TESDataHandler, TESDataHandler::singleton, g_relationshipMap, sub_3A59C0: GUESS(low); call sites and offsets read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

class TESForm
{
public:
    virtual ~TESForm();        // 00
    virtual void ClearData();  // 05
    bool IsCreated();

    std::uint8_t unknown08[0x18];  // 08
};

class TESNPC
{
public:
    std::uint8_t  unk00[0x14];
    std::uint32_t formID;  // 14
};

class TESDataHandler
{
public:
    bool IsSomething();  // name unknown; the bool this call returns is tested
    static TESDataHandler* singleton;  // 0x219ded8
};

class BGSAssociationType;

struct RelationshipMap;

extern RelationshipMap g_relationshipMap;  // 0x209a570

void sub_3A59C0(RelationshipMap& a_map, const std::uint64_t& a_key);

class BGSRelationship : public TESForm
{
public:
    BGSRelationship();
    virtual ~BGSRelationship();  // compared: 0x3a5680  // slot 00

    TESNPC*             npc1;       // 20
    TESNPC*             npc2;       // 28
    BGSAssociationType* assocType;  // 30
    std::uint8_t        level;       // 38
    std::uint8_t        unk39;       // 39
    std::uint8_t        unk3A;       // 3A
    std::uint8_t        flags;       // 3B
    std::uint32_t       pad3C;       // 3C
};
static_assert(sizeof(BGSRelationship) == 0x40, "BGSRelationship size");
static_assert(offsetof(BGSRelationship, npc1) == 0x20, "npc1 offset");
static_assert(offsetof(BGSRelationship, npc2) == 0x28, "npc2 offset");
