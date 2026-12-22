// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectCELL, TESObjectCELL::RegisterWithPortalGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELLNode, TESObjectCELLNodeOps, TESObjectCELLGraph, TESObjectCELLWorld, TESObjectCELLData, TESObjectCELLWorldGraph, TESObjectCELLRegister, TESObjectCELLFinish, g_TESObjectCELLRoot, unused, Attach, ops, nodeData, children, capacity, count, reserved, prefix, parent, flags, graph, root, world, data, cellData, Group, PortalGraph, Child: GUESS(low)
#pragma once

#include <cstdint>

struct TESObjectCELLNode;
struct TESObjectCELLNodeOps
{
    void (*unused[53])();
    void (*Attach)(TESObjectCELLNode*, TESObjectCELLNode*, bool);
};

struct TESObjectCELLNode
{
    TESObjectCELLNodeOps* ops;
    std::uint8_t nodeData[0x110];
    TESObjectCELLNode** children;
    std::uint16_t reserved;
    std::uint16_t capacity;
    std::uint16_t count;

    TESObjectCELLNode* Child(std::uint16_t index) const
    {
        return index < count ? children[index] : nullptr;
    }
};

struct TESObjectCELLGraph
{
    std::uint8_t prefix[0x70];
    TESObjectCELLNode* parent;
};

struct TESObjectCELLWorld
{
    std::uint8_t prefix[0xa0];
    std::uint8_t flags;
};

struct TESObjectCELLData
{
    TESObjectCELLGraph* graph;
    TESObjectCELLNode* root;
};

extern TESObjectCELLGraph* TESObjectCELLWorldGraph(TESObjectCELLWorld* world);
extern void TESObjectCELLRegister(TESObjectCELLGraph* graph, TESObjectCELLNode* node);
extern void TESObjectCELLFinish(TESObjectCELLGraph* graph, TESObjectCELLNode* node);
extern TESObjectCELLNode* g_TESObjectCELLRoot;

class TESObjectCELL
{
public:
    void RegisterWithPortalGraph();

    TESObjectCELLGraph* PortalGraph() const
    {
        if (data && data->graph) {
            return data->graph;
        }
        if (!(flags & 1) && world) {
            return TESObjectCELLWorldGraph(world);
        }
        return nullptr;
    }

    TESObjectCELLNode* Group(std::uint16_t index) const
    {
        auto* root = data ? data->root : nullptr;
        return root ? root->Child(index) : nullptr;
    }

    std::uint8_t prefix[0x40];
    std::uint8_t flags;
    std::uint8_t cellData[0xe7];
    TESObjectCELLWorld* world;
    TESObjectCELLData* data;
};
