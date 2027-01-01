// Source exposure: mixed (the executable's run-time type information; the pinned image listing; names from the 2013 Skyrim map; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names, Fallout 4 PDB names and sibling sources, named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConstraintChain: EXE_RTTI STANDIN; the overridden slots are left out. Declared again: the merged bhkBallSocketConstraintChain.h derives it from wrapper views that lack the settings of a chain
// bhkConstraintChain::CopyMembers: SYMBOLS(tesv-2013-map); as in the merged bhkBallSocketConstraintChain.h
// hkConstraintCinfo, hkConstraintChainCinfo, hkpConstraintData: EXE_RTTI STANDIN; as in the merged hkConstraintCinfo.h and hkConstraintChainCinfo_10ecb90.h, whose headers bring another NiCloningProcess, without the table of clones
// CloneConstraintData, LoadBinary, SaveBinary, CreateConstraintData, constraintData, unk10, entityA, entityB, entities, kConstraintMemoryContext, a_data, a_stream: GUESS(low); as in those two headers
// HashKey, a_crc, a_key: GUESS(low); as in bscore/BSTScatterTable.h
// GetChainCinfo, GetEntityCount, OwnerOf, a_entity, a_clone, a_cloning, created: GUESS(low)
// bhkConstraint, bhkRefObject, hkpEntity, bhkCinfo, bhkCinfoArray: from bhkRigidBody.h; AutoMemContext: from bscore/AutoMemContext.h; NiCloningProcess, cloneMap: from NiCloningProcess_21ff50.h; labelled there
// Adapted bodies: OwnerOf after the one in the merged bshavok/bhkUnaryActionClone_1090d30.cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../gamebryo/nimain/NiCloningProcess_21ff50.h"
#include "bhkRigidBody.h"
#include "hkArraySize_11192d0.h"

class hkpConstraintData;

// The allocation context of the constraint classes.
const std::uint32_t kConstraintMemoryContext = 0x32;

// The settings of a constraint: the Havok data it is built from and the two bodies.
struct hkConstraintCinfo : bhkCinfo
{
    virtual ~hkConstraintCinfo();                                                              // 00
    virtual void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning);  // 01
    virtual void LoadBinary(NiStream& a_stream);                                               // 02
    virtual void SaveBinary(NiStream& a_stream);                                               // 03
    virtual std::uint32_t CreateConstraintData();                                              // 04

    hkpConstraintData* constraintData;  // 08
    std::uint32_t      unk10;           // 10
    hkpEntity*         entityA;         // 18
    hkpEntity*         entityB;         // 20
};
static_assert(sizeof(hkConstraintCinfo) == 0x28, "hkConstraintCinfo size");

// The settings of a chain of constraints; its overrides are left out here.
struct hkConstraintChainCinfo : hkConstraintCinfo
{
    // The number of bodies along the chain.
    std::int32_t GetEntityCount() const { return entities._size; }

    bhkCinfoArray<hkpEntity*> entities;  // 28, the bodies along the chain
};
static_assert(sizeof(hkConstraintChainCinfo) == 0x38, "hkConstraintChainCinfo size");

// The address of a scene object is hashed as one number.
inline void HashKey(std::uint32_t& a_crc, NiObject* const& a_key)
{
    CRC32Calculator::SizeOf64(a_crc, reinterpret_cast<const std::uint64_t&>(a_key));
}

// The engine object a Havok body belongs to, or null.
inline bhkRefObject* OwnerOf(const hkpEntity* a_entity)
{
    return a_entity ? reinterpret_cast<bhkRefObject*>(a_entity->m_userData) : nullptr;
}

// The wrapper of a constraint that links a row of bodies.
class bhkConstraintChain : public bhkConstraint
{
public:
    // The settings of the chain; whether they had to be made does not matter here.
    hkConstraintChainCinfo* GetChainCinfo()
    {
        bool created;
        return static_cast<hkConstraintChainCinfo*>(Unk_2F(created));
    }

    // Copies this chain's members to its clone, whose settings name the clones of the bodies.
    void CopyMembers(bhkConstraint* a_clone, NiCloningProcess& a_cloning);  // compared: 0x10ed080
};
