// Source exposure: mixed (CrashLogger PDB names; community declarations and the public New Vegas, Fallout 3 and Fallout 4 sibling decompilations through the included bscore/BSScrapArray.h, gamebryo/nimain/NiPointer.h and gamebryo/nimain/NiPoint3_f23b90.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetAverageThreatLevel, RegisterThreatsInView: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger puts both under CombatMagicCasterWard
// BSScrapArray, NiPointer, NiRefObject, NiPoint3, g_pointOrigin331c458: declared and labelled in the included headers
// g_kind32049a4, g_kind32049b4: GUESS(low); the names already used in the merged unit unmapped/support/FreeFunction_56e880.h
// ThreatOwner_864840, ThreatMap_864840, Threat_864840, ThreatArray_864840, Actor_864840, ValueSource_864840, Slot01: GUESS(low) STANDIN
// ThreatQuery_864840, ThreatVisitor_864840, Function869020, Function566ce0, Function6add10, CreateHandle687400, ActorHandle_864840, value: GUESS(low) STANDIN
// threatMap, position, values, actor, handle, query, radius, threats, unk00, unk04, unk08, unk0C, unk14, unk20, unk28, unk34, unk60: GUESS(low) STANDIN
// size, capacity, freeCount, a_actor, a_radius, a_threats, a_point, a_direction, a_query, a_visitor, a_handle, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "gamebryo/nimain/NiPointer.h"

extern std::uint32_t g_kind32049b4;  // data at 0x32049b4
extern std::uint32_t g_kind32049a4;  // data at 0x32049a4

// A threat seen by the combat code.
class Threat_864840 : public NiRefObject
{
public:
    std::uint8_t unk10[0x24];  // 10
    float unk34;               // 34
};

typedef BSScrapArray<NiPointer<Threat_864840>> ThreatArray_864840;

// The part of an actor that answers value queries.
class ValueSource_864840
{
public:
    virtual ~ValueSource_864840();                 // 00
    virtual float Slot01(std::uint32_t a_value);   // 01
};

// What a look for threats is made with; filled by the actor.
struct ThreatQuery_864840
{
    ThreatQuery_864840() :
        unk00(g_kind32049b4), unk04(g_kind32049a4), unk08(g_pointOrigin331c458), unk14(g_pointOrigin331c458), unk20(nullptr),
        unk28(g_pointOrigin331c458)
    {
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    NiPoint3 unk08;       // 08
    NiPoint3 unk14;       // 14
    void* unk20;          // 20
    NiPoint3 unk28;       // 28
};

class Actor_864840
{
public:
    virtual ~Actor_864840();  // 00

    void Function566ce0(const NiPoint3& a_direction, ThreatQuery_864840& a_query);  // callee at 0x566ce0
    float Function6add10();                                                       // callee at 0x6add10

    std::uint8_t unk08[0x4C];   // 08
    NiPoint3 position;          // 54
    std::uint8_t unk60[0x58];   // 60
    ValueSource_864840 values;  // B8
};
static_assert(offsetof(Actor_864840, values) == 0xB8, "values offset");

void Function869020(Actor_864840* a_actor, float a_radius, NiPoint3* a_point);  // callee at 0x869020
std::uint32_t* CreateHandle687400(Actor_864840* a_actor, std::uint32_t* a_handle);  // callee at 0x687400

// The handle of an actor.
struct ActorHandle_864840
{
    explicit ActorHandle_864840(Actor_864840* a_actor) { CreateHandle687400(a_actor, &value); }

    std::uint32_t value;  // 00
};

// What collects the threats in view of an actor.
struct ThreatVisitor_864840
{
    ThreatVisitor_864840(Actor_864840* a_actor, ThreatQuery_864840* a_query, float a_radius, ThreatArray_864840* a_threats) :
        actor(a_actor), handle(a_actor), query(a_query), radius(a_radius), threats(a_threats), unk28(a_actor->Function6add10())
    {
    }

    Actor_864840* actor;          // 00
    ActorHandle_864840 handle;    // 08
    ThreatQuery_864840* query;    // 10
    float radius;                 // 18
    ThreatArray_864840* threats;  // 20
    float unk28;                  // 28
};

// The threats a combat object keeps, in a table.
struct ThreatMap_864840
{
    void RegisterThreatsInView(ThreatVisitor_864840& a_visitor);  // callee at 0x8655b0

    // How many threats the table holds.
    std::uint32_t size() const { return capacity - freeCount; }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
};

class ThreatOwner_864840
{
public:
    virtual ~ThreatOwner_864840();  // 00

    float GetAverageThreatLevel(Actor_864840* a_actor, float a_radius, ThreatArray_864840& a_threats);  // compared: 0x864840

    ThreatMap_864840 threatMap;  // 08
};
