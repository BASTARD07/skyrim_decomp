// Source exposure: mixed (CrashLogger PDB names and the contributor-owned pack).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BGSTerrainUpdateManager, BGSTerrainUpdateManager::CheckForRedundantUpdates, BGSTerrainNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSTerrainNode::unk00, BGSTerrainNode::parent, BGSTerrainUpdate, BGSTerrainUpdate::Slot00 to BGSTerrainUpdate::Slot04, BGSTerrainUpdate::GetKind, BGSTerrainUpdate::node, BGSTerrainUpdate::type, TerrainUpdateArray, TerrainUpdateArray::data, TerrainUpdateArray::capacity, TerrainUpdateArray::size, BGSTerrainUpdateManager::updates, a_node, a_type: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSTerrainNode
{
public:
    std::uint8_t    unk00[0x38];  // 00
    BGSTerrainNode* parent;       // 38
};
static_assert(offsetof(BGSTerrainNode, parent) == 0x38, "BGSTerrainNode::parent offset");

class BGSTerrainUpdate
{
public:
    virtual void          Slot00();   // 00
    virtual void          Slot01();   // 01
    virtual void          Slot02();   // 02
    virtual void          Slot03();   // 03
    virtual void          Slot04();   // 04
    virtual std::uint32_t GetKind();  // 05 (0x28)

    BGSTerrainNode* node;  // 08
    std::uint32_t   type;  // 10
};
static_assert(offsetof(BGSTerrainUpdate, node) == 0x08, "BGSTerrainUpdate::node offset");
static_assert(offsetof(BGSTerrainUpdate, type) == 0x10, "BGSTerrainUpdate::type offset");

struct TerrainUpdateArray
{
    BGSTerrainUpdate** data;      // 00
    std::uint64_t      capacity;  // 08
    std::uint32_t      size;      // 10
};
static_assert(offsetof(TerrainUpdateArray, size) == 0x10, "TerrainUpdateArray::size offset");

class BGSTerrainUpdateManager
{
public:
    // Checks whether an already-queued terrain update covers a_node (or its parent for kinds 0 and 3) with a_type.
    bool CheckForRedundantUpdates(BGSTerrainNode* a_node, const std::uint32_t& a_type);  // compared: 0x51c0d0

    TerrainUpdateArray updates;  // 00
};
static_assert(offsetof(BGSTerrainUpdateManager, updates) == 0x00, "BGSTerrainUpdateManager::updates offset");
