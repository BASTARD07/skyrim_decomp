// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::HasAssociation: CRASHLOGGER_PDB(59818@2026.10.24); the name there is papyrus__Actor::HasAssociation_14094B1F0
// Actor, TESNPC, IVirtualMachine: EXE_RTTI
// BGSAssociationType, BGSRelationship, Actor::baseObject, TESNPC::GetRelationship, TESNPC::HasAssociationType, BGSRelationship::assocType, g_msgA00C60, IVirtualMachine::Unk_01, IVirtualMachine::TraceStack: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BGSAssociationType;
struct BGSRelationship;

class IVirtualMachine
{
public:
    virtual ~IVirtualMachine();
    virtual void Unk_01();
    virtual void TraceStack(const char* a_message, std::uint32_t a_stackID, std::uint32_t a_severity);
};

class TESNPC
{
public:
    static BGSRelationship* GetRelationship(TESNPC* a_first, TESNPC* a_second);
    bool HasAssociationType(BGSAssociationType* a_type) const;
};

struct BGSRelationship
{
    std::uint8_t unk00[0x30];
    BGSAssociationType* assocType;  // 30
};
static_assert(offsetof(BGSRelationship, assocType) == 0x30, "BGSRelationship::assocType offset");

class Actor
{
public:
    std::uint8_t unk00[0x40];
    TESNPC*      baseObject;  // 40
};
static_assert(offsetof(Actor, baseObject) == 0x40, "Actor::baseObject offset");

// Message text kept in the image; only its address is referenced.
extern const char g_msgA00C60[];

namespace papyrus
{
    class Actor
    {
    public:
        static bool HasAssociation(IVirtualMachine* a_vm, std::uint32_t a_stackId, ::Actor* a_self, BGSAssociationType* a_type, ::Actor* a_other);
    };
}
