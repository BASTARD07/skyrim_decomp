// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BGSAddonNode::sub_140208630: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAddonNode, TESBoundObject, TESModelTextureSwap, ~BGSAddonNode, ~TESBoundObject, ~TESModelTextureSwap: GUESS(low) STANDIN; multiple-inheritance shape from the two vptr stores in the listing
// TESDataHandler, RemoveNode, g_dataHandler: GUESS(low); the global the destructor unregisters from when present
// Adapted bodies: none
#pragma once

#include <cstdint>

class BGSAddonNode;

class TESDataHandler
{
public:
    void RemoveNode(BGSAddonNode* a_node);  // out of line at 0x1baad0
};

extern TESDataHandler* g_dataHandler;

class TESBoundObject
{
public:
    virtual ~TESBoundObject();

    std::uint8_t pad08[0x28];  // 08
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESModelTextureSwap
{
public:
    virtual ~TESModelTextureSwap();

    std::uint8_t pad08[0x48];  // 08
};

class BGSAddonNode : public TESBoundObject, public TESModelTextureSwap
{
public:
    ~BGSAddonNode() override;  // compared: 0x25b780
};
static_assert(sizeof(BGSAddonNode) == 0x80, "BGSAddonNode size");
