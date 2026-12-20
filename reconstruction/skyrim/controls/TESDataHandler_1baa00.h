// Source exposure: mixed (community declarations; CrashLogger PDB layout; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; member offsets follow the CrashLogger PDB layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, BGSAddonNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::addonNodes: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler::Function1baa00, AddonNodeArray, AddonNodeArray::Add, ::SetAt, BGSAddonNode::arrayIndex, unk000: GUESS(low); Add and SetAt are the callees at RVAs 0x1c7590 and 0x1c9540
#pragma once

#include <cstddef>
#include <cstdint>

// Partial stand-in, open R1 work: this unit declares only the members it uses.
class BGSAddonNode
{
public:
    std::uint8_t  unk000[0x68];
    std::uint32_t arrayIndex;  // 068
};
static_assert(offsetof(BGSAddonNode, arrayIndex) == 0x68, "arrayIndex offset");

class AddonNodeArray
{
public:
    std::uint32_t Add(BGSAddonNode* const& a_node);
    void          SetAt(std::uint32_t a_index, BGSAddonNode* const& a_node);

    std::uint8_t   unk000[8];
    BGSAddonNode** data;      // 08
    std::uint16_t  capacity;  // 10
    std::uint16_t  size;      // 12
};

class TESDataHandler
{
public:
    void Function1baa00(BGSAddonNode* a_node);

    std::uint8_t   unk000[0xD20];
    AddonNodeArray addonNodes;  // D20
};
static_assert(offsetof(TESDataHandler, addonNodes) == 0xD20, "addonNodes offset");
