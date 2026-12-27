// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the body follows the merged 0xd698f0 (reconstruction/thirdparty/scaleform/ASGCReleased698f0.cpp); offsets and callees are read from the pinned image listing.
// Adapted bodies: ASGCReleasedd15af0::ReleaseChildren, from ASGCReleased698f0::ReleaseChildren of the merged thirdparty/scaleform/ASGCReleased698f0.cpp (MIT).
// ASGCReleasedd15af0, child68, child70, unk78, table, ReleaseChildd15af0: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two child nodes and a member table
// a_collector, a_child, refCount: GUESS(low) STANDIN
// GASObject: from thirdparty/scaleform/GASObject.h; GCMemberTable: from GCMemberTable.h; GCNode, GASRefCountCollector: from GASRefCountCollector.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its two child nodes and a member table.
class ASGCReleasedd15af0 : public GASObject
{
public:
    void ReleaseChildren(GASRefCountCollector* a_collector);  // compared: 0xd15af0

    GCNode*       child68;  // 68
    GCNode*       child70;  // 70
    std::uint64_t unk78;    // 78
    GCMemberTable table;    // 80
};
static_assert(offsetof(ASGCReleasedd15af0, child68) == 0x68, "ASGCReleasedd15af0::child68 offset");
static_assert(offsetof(ASGCReleasedd15af0, table) == 0x80, "ASGCReleasedd15af0::table offset");

// Takes one reference away from a child node, if there is one. A node whose count reaches zero is handed to the collector,
// marked as visited and, unless it is in the ring already, put into it as the new root; any other gets the ordinary
// release call. Forced inline: it runs for every child in the collector's walk.
__forceinline void ReleaseChildd15af0(GCNode* a_child, GASRefCountCollector* a_collector)
{
    if (a_child) {
        --a_child->refCount;
        if ((a_child->refCount & GCNode::kCountMask) == 0) {
            a_collector->Finalizecf6f90(a_child);
            const std::uint32_t refCount = a_child->refCount | GCNode::kVisited;
            a_child->refCount = refCount;
            if (!a_child->InRing(refCount)) {
                a_child->LinkBeforeRoot(a_collector);
                a_collector->root = a_child;
                a_child->refCount |= GCNode::kInRing;
            }
        } else {
            a_child->Releasecf6c80();
        }
    }
}
