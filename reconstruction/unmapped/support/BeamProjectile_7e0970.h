// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling, named by the origin check only; gamebryo/nimain/BSVisitControl.h, labelled there).
// Code origin: original reconstruction written from the pinned image listing; the walk follows TraverseScenegraphObjects of gamebryo/nimain/FreeFunction_6b8be0.h; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ae0000_b_o2.cpp:494 resembles TraverseScenegraphNodes (named by the origin check; not opened for this change; nothing was adapted from it; CC0-1.0)
// BeamProjectile, NiAVObject, NiNode, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// GetExtraData, AsNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSVisitControl, kContinue, kStop: from gamebryo/nimain/BSVisitControl.h, labelled there
// BeamEventSink, BeamEventSource, BeamGeomExtraData, g_proceduralGeomExtraName, AddEventSink, Slot00, Slot01, Slot02, eventSource48, children118, childCount122, beam, unk00, unk120, unk08, data: GUESS(low)
// TraverseScenegraphNodes, Visitor: GUESS(low); after main's TraverseScenegraphObjects, for nodes only
// BeamProjectile::RegisterProceduralGeomSinks: CRASHLOGGER_PDB(59818@2026.10.24)
// RegisterProceduralGeomSinksVisitor: GUESS(low); after that name of 0x7e0970
// a_name, a_object, a_sink, a_visitor, a_node, child, count, extra, i, node, result, sink: GUESS(low) STANDIN; placeholder names
// sink1E0: GUESS(low) STANDIN; placeholder names
// Adapted bodies: TraverseScenegraphNodes, whose walk follows TraverseScenegraphObjects of reconstruction/gamebryo/nimain/FreeFunction_6b8be0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/BSVisitControl.h"

class BSFixedString
{
public:
    const char* data;  // 00
};

class BeamEventSink
{
public:
    virtual ~BeamEventSink();  // 00
};

struct BeamEventSource
{
    void AddEventSink(BeamEventSink* a_sink);  // external: 0x7e1460
};

struct BeamGeomExtraData
{
    std::uint8_t    unk00[0x48];    // 00
    BeamEventSource eventSource48;  // 48
};
static_assert(offsetof(BeamGeomExtraData, eventSource48) == 0x48, "BeamGeomExtraData::eventSource48 offset");

class NiNode;

class NiAVObject
{
public:
    virtual void    Slot00();  // 00
    virtual void    Slot01();  // 01
    virtual void    Slot02();  // 02
    virtual NiNode* AsNode();  // 03 (+0x18)
};

class NiNode : public NiAVObject
{
public:
    BeamGeomExtraData* GetExtraData(const BSFixedString& a_name);  // external: 0xeeb7a0

    std::uint8_t  unk08[0x110];   // 08
    NiAVObject**  children118;    // 118
    std::uint16_t unk120;         // 120
    std::uint16_t childCount122;  // 122
};
static_assert(offsetof(NiNode, children118) == 0x118, "NiNode::children118 offset");
static_assert(offsetof(NiNode, childCount122) == 0x122, "NiNode::childCount122 offset");

extern const BSFixedString g_proceduralGeomExtraName;  // external: 0x332fe48

// Calls the visitor on every node from an object down, depth first, until a visit asks to stop.
template <class Visitor>
BSVisitControl TraverseScenegraphNodes(NiAVObject* a_object, Visitor& a_visitor);

// 0x7e0970
// The body of the walk; its instance for RegisterProceduralGeomSinksVisitor is the compared function.
template <class Visitor>
BSVisitControl TraverseScenegraphNodes(NiAVObject* a_object, Visitor& a_visitor)
{
    BSVisitControl result = BSVisitControl::kContinue;
    if (a_object != nullptr)
    {
        NiNode* const node = a_object->AsNode();
        if (node != nullptr)
        {
            result = a_visitor(node);
            const std::uint32_t count = node->childCount122;
            for (std::uint32_t i = 0u; i < count && result != BSVisitControl::kStop; ++i)
            {
                NiAVObject* const child = node->children118[i];
                if (child != nullptr)
                {
                    result = TraverseScenegraphNodes(child, a_visitor);
                }
            }
        }
    }
    return result;
}

// Projectile of a beam. The part used here is its sink for the events of procedural geometry.
class BeamProjectile
{
public:
    std::uint8_t  unk00[0x1E0];  // 00
    BeamEventSink sink1E0;       // 1E0
};
static_assert(offsetof(BeamProjectile, sink1E0) == 0x1E0, "BeamProjectile::sink1E0 offset");

// Registers a beam projectile with the procedural geometry of every node visited.
struct RegisterProceduralGeomSinksVisitor
{
    BeamProjectile* beam;  // 00

    // Adds the projectile's sink where a node carries the extra data, and keeps walking.
    BSVisitControl operator()(NiNode* a_node)
    {
        BeamGeomExtraData* const extra = a_node->GetExtraData(g_proceduralGeomExtraName);
        if (extra != nullptr)
        {
            BeamEventSink* const sink = (beam != nullptr) ? &beam->sink1E0 : nullptr;
            extra->eventSource48.AddEventSink(sink);
        }
        return BSVisitControl::kContinue;
    }
};
