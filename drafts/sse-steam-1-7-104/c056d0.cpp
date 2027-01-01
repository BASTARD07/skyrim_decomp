// Near miss: 99.0% | register-schedule
// Source exposure: mixed (the pinned image listing; through the header, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc056d0 CreateAgent_c056d0
// Adapted bodies: none.
#include "include/c056d0/hkpAgentNnEntry_c056d0.h"

#include "include/c056d0/hkArrayExpand.h"

// Takes a record for a new pair of bodies, enters it in the lists of both and lets the functions for the pair's kind start it.
hkpAgentNnEntry* CreateAgent_c056d0(RecordPool_c07630& a_track, hkpLinkedCollidable* a_collidableA, const hkpCdBody* a_bodyA, hkpLinkedCollidable* a_collidableB,
    const hkpCdBody* a_bodyB, std::uint8_t a_flags, std::int32_t a_agentType, hkpProcessCollisionInput& a_input, hkpContactMgr* a_contactMgr)
{
    const hkpCollisionDispatcher* const dispatcher = a_input.dispatcher;

    hkpAgentNnPairEntry* const entry = static_cast<hkpAgentNnPairEntry*>(a_track.Allocate(0));
    entry->contactMgr = a_contactMgr;
    entry->nnTrackType = a_track.recordCount;
    entry->collidable[0] = a_collidableA;
    entry->collidable[1] = a_collidableB;
    entry->agentIndexOnCollidable[0] = static_cast<std::uint16_t>(a_collidableA->collisionEntries._size);
    entry->agentIndexOnCollidable[1] = static_cast<std::uint16_t>(a_collidableB->collisionEntries._size);

    hkpLinkedCollidable::CollisionEntry& entryA = ExpandOne(a_collidableA->collisionEntries);
    hkpLinkedCollidable::CollisionEntry& entryB = ExpandOne(a_collidableB->collisionEntries);
    hkpAgent3Input input;
    input.bodyA = a_bodyA;
    entryA.agentEntry = entry;
    entryB.agentEntry = entry;
    entryA.partner = a_collidableB;
    entryB.partner = a_collidableA;

    input.contactMgr = entry->contactMgr;
    input.bodyB = a_bodyB;
    input.overrideBodyA = nullptr;
    input.input = &a_input;
    input.aTb.setMulInverseMul(*static_cast<const hkTransform*>(a_bodyA->motion), *static_cast<const hkTransform*>(a_bodyB->motion));

    entry->collisionQualityIndex = a_input.dispatcher->collisionQualityTable[a_collidableA->objectQualityType][a_collidableB->objectQualityType];
    a_input.collisionQualityInfo = &a_input.dispatcher->collisionQualityInfo[entry->collisionQualityIndex];
    entry->agentType = static_cast<std::uint8_t>(a_agentType);

    void* agentData;
    if (dispatcher->agent3Func[a_agentType].sepNormalFunc) {
        entry->timeOfSeparatingNormal = -1.0f;
        entry->separatingNormal = _mm_setzero_ps();  // no normal is known yet
        agentData = entry->separatingNormalAgentData;
        entry->streamCommand = a_flags | hkpAgentNnPairEntry::kAgent3WithNormal;
    } else {
        entry->streamCommand = a_flags | hkpAgentNnPairEntry::kAgent3;
        agentData = entry->agentData;
    }
    dispatcher->agent3Func[entry->agentType].createFunc(input, entry, agentData);
    entry->size = static_cast<std::uint8_t>(a_track.recordCount * RecordPool_c07630::kRecordSize);
    return entry;
}
