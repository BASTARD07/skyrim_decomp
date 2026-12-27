// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; locations in the FO3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStream, NiObject, hkpEntity, hkpConstraintChainInstance, bhkConstraint, bhkConstraintChain: EXE_RTTI STANDIN; only what these functions need is declared
// NiObject::RegisterStreamables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpEntity::userData: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, unk00, chainedEntities, numChainedEntities, GetOwner, object: GUESS(low); offsets and sizes are from the listing
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_od.cpp:1429 resembles GetOwner (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Bases left out: NiObject (NiRefObject); hkpEntity (hkpWorldObject); hkpConstraintChainInstance (hkpConstraintInstance); bhkConstraint (bhkSerializable)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

class NiObject
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual bool RegisterStreamables(NiStream& a_stream);
};

class hkpEntity
{
public:
    std::uint8_t unk00[0x18];  // 00
    NiObject*    userData;     // 18
};

struct hkpConstraintChainInstance
{
    std::uint8_t unk00[0x70];         // 00
    hkpEntity**  chainedEntities;     // 70
    std::int32_t numChainedEntities;  // 78
};

// The object that holds this handle.
inline NiObject* GetOwner(hkpEntity* a_entity)
{
    return a_entity ? a_entity->userData : nullptr;
}

class bhkConstraint
{
public:
    bool RegisterStreamables(NiStream& a_stream);  // callee at 0x1091700

    std::uint8_t                unk00[0x10];  // 00
    hkpConstraintChainInstance* object;       // 10
};

class bhkConstraintChain : public bhkConstraint
{
public:
    bool RegisterStreamables(NiStream& a_stream);
};
