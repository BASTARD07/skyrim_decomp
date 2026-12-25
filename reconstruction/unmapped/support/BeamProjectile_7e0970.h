// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BeamProjectile, BeamProjectile::RegisterProceduralGeomSinks, NiAVObject, NiNode, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// GetExtraData, AsNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSVisitControl, kContinue, kStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BeamEventSink, BeamEventSource, BeamGeomExtraData, BeamSinkContext, g_proceduralGeomExtraName, AddEventSink, Slot00, Slot01, Slot02, eventSource48, children118, childCount122, beam, unk00, unk120, unk08, data: GUESS(low)
// TraverseScenegraphNodes, Visitor, Descend: GUESS(low); the walk and its parameters are named here
// a_ctx, a_name, a_object, a_sink, a_visitor, a_descend, a_node, a_child, visit, descend, child, count, extra, i, node, result, sink: GUESS(low) STANDIN; placeholder names
// sink1E0: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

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

// What a visitor of the scene graph answers for one node: go on with the walk, or end it.
enum class BSVisitControl : std::uint32_t
{
    kContinue,
    kStop
};

// One level of a walk over the scene graph: calls the visitor on a node, then descends into each child until an answer
// is kStop. The second argument is the call that walks a child, so that a recursive function can use this.
template <class Visitor, class Descend>
inline BSVisitControl TraverseScenegraphNodes(NiAVObject* a_object, Visitor a_visitor, Descend a_descend)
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
                    result = a_descend(child);
                }
            }
        }
    }
    return result;
}

class BeamProjectile;

struct BeamSinkContext
{
    BeamProjectile* beam;  // 00
};

extern const BSFixedString g_proceduralGeomExtraName;  // external: 0x332fe48

// Projectile that recursively registers itself as a procedural geometry event sink on a scene subtree.
class BeamProjectile
{
public:
    static BSVisitControl RegisterProceduralGeomSinks(NiAVObject* a_object, BeamSinkContext* a_ctx);  // compared: 0x7e0970

    std::uint8_t  unk00[0x1E0];  // 00
    BeamEventSink sink1E0;       // 1E0
};
static_assert(offsetof(BeamProjectile, sink1E0) == 0x1E0, "BeamProjectile::sink1E0 offset");
