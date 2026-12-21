// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// NiPSysModifierActiveCtlr, PSysModifierNode, PSysModifierEntry, PSysTargetObject, field50, modifiers: GUESS(low) STANDIN
// NiPSysModifierActiveCtlr::InterpTargetIsCorrectType: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct PSysModifierEntry
{
    std::uint8_t pad00[0x10];  // 00
    std::uint64_t name;        // 10
};
static_assert(offsetof(PSysModifierEntry, name) == 0x10, "PSysModifierEntry::name offset");

struct PSysModifierNode
{
    PSysModifierNode* next;   // 00
    std::uint64_t pad08;      // 08
    PSysModifierEntry* data;  // 10
};
static_assert(offsetof(PSysModifierNode, data) == 0x10, "PSysModifierNode::data offset");

struct PSysTargetObject
{
    std::uint8_t pad00[0x168];    // 00
    PSysModifierNode* modifiers;  // 168
};
static_assert(offsetof(PSysTargetObject, modifiers) == 0x168, "PSysTargetObject::modifiers offset");

class NiPSysModifierCtlr
{
public:
    bool InterpTargetIsCorrectTypeBase(PSysTargetObject* a_target) const;  // external

    std::uint8_t pad00[0x50];  // 00
    std::uint64_t field50;     // 50
};
static_assert(offsetof(NiPSysModifierCtlr, field50) == 0x50, "NiPSysModifierCtlr::field50 offset");

class NiPSysModifierActiveCtlr : public NiPSysModifierCtlr
{
public:
    bool InterpTargetIsCorrectType(PSysTargetObject* a_target) const;  // compared: 0xfb5740
};
