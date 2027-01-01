// Source exposure: mixed (the pinned image listing; through the included headers, the executable's run-time type information, CommonLibSSE-NG declarations, CrashLogger PDB names, symbol names of sibling builds and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAgent3Input, bodyA, bodyB, overrideBodyA, input, contactMgr, aTb: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpAgentNnPairEntry, timeOfSeparatingNormal, separatingNormal, separatingNormalAgentData, agentData: GUESS(low); what may follow the entry in its record
// StreamCommand, kAgent3, kAgent3WithNormal, CreateAgent_c056d0, a_track, a_collidableA, a_bodyA, a_collidableB, a_bodyB, a_flags, a_agentType, a_input, a_contactMgr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "RecordPool_c07630_c06de0.h"
#include "hkpSimpleShapePhantom_b62350.h"

// What a function that makes or runs a pair is given.
struct hkpAgent3Input
{
    const hkpCdBody*                bodyA;          // 00
    const hkpCdBody*                bodyB;          // 08
    const hkpCdBody*                overrideBodyA;  // 10
    const hkpProcessCollisionInput* input;          // 18
    hkpContactMgr*                  contactMgr;     // 20
    hkTransform                     aTb;            // 30, the second body as seen from the first
};
static_assert(sizeof(hkpAgent3Input) == 0x70, "hkpAgent3Input size");

// The start of a record: the entry, and either the data of the agent or the last separating normal with the data after it.
struct hkpAgentNnPairEntry : public hkpAgentNnEntry
{
    // What a record holds after the entry; the other bits of the command come from the caller.
    enum StreamCommand : std::uint8_t
    {
        kAgent3 = 2,
        kAgent3WithNormal = 4
    };

    float timeOfSeparatingNormal;  // 28
    union
    {
        std::uint8_t agentData[0x10];   // 30
        __m128       separatingNormal;  // 30
    };
    std::uint8_t separatingNormalAgentData[0x10];  // 40
};
static_assert(offsetof(hkpAgentNnPairEntry, agentData) == 0x30, "hkpAgentNnPairEntry::agentData offset");
static_assert(offsetof(hkpAgentNnPairEntry, separatingNormalAgentData) == 0x40, "hkpAgentNnPairEntry::separatingNormalAgentData offset");

hkpAgentNnEntry* CreateAgent_c056d0(RecordPool_c07630& a_track, hkpLinkedCollidable* a_collidableA, const hkpCdBody* a_bodyA, hkpLinkedCollidable* a_collidableB,
    const hkpCdBody* a_bodyB, std::uint8_t a_flags, std::int32_t a_agentType, hkpProcessCollisionInput& a_input, hkpContactMgr* a_contactMgr);  // compared: 0xc056d0
