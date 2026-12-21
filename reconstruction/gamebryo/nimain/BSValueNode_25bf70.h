// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSValueNode, BSValueNode::ProcessAddonValueNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSValueNode::ProcessAddonValueNode: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI, AddonNodeRecord, AddonNodeManager, g_bsValueNodeRTTI, g_addonNodeManager: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct NiRTTI
{
    const char* name;    // 00
    const NiRTTI* base;  // 08
};
static_assert(offsetof(NiRTTI, base) == 0x08, "NiRTTI::base offset");

class BSValueNode;

class AddonNodeRecord
{
public:
    void RegisterValueNode(BSValueNode* node);  // external

    std::uint8_t pad00[0x7A];  // 00
    std::uint8_t flags;        // 7A
};
static_assert(offsetof(AddonNodeRecord, flags) == 0x7A, "flags offset");

class AddonNodeManager
{
public:
    AddonNodeRecord* Lookup(std::uint32_t index);  // external
};

extern const NiRTTI g_bsValueNodeRTTI;          // external
extern AddonNodeManager* g_addonNodeManager;    // external

class BSValueNode
{
public:
    virtual ~BSValueNode();              // 00
    virtual void Slot01();               // 01
    virtual const NiRTTI* GetRTTI();     // 02

    static void* ProcessAddonValueNode(BSValueNode* node);  // compared: 0x25bf70

    std::uint8_t pad08[0x124];  // 008
    std::uint32_t value;        // 12C
};
static_assert(offsetof(BSValueNode, value) == 0x12C, "value offset");
