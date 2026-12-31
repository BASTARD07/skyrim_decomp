// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// TimelineSnapshot: STANDIN GUESS(low)
// TimelineSnapshot::~TimelineSnapshot, TimelineSnapshot::firstPage, TimelineSnapshot::freeNodes, TimelineSnapshot::buffer, TimelineSnapshot::nodes, SnapshotPage, SnapshotPage::next, SnapshotNode, SnapshotNode::prev, SnapshotNode::next, SnapshotNodeList, SnapshotNodeList::prev, SnapshotNodeList::next, block, unk00, unk08, unk20, unk30: GUESS(low)
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscaleform/GMemoryHeap_3275ae0.h
// g_globalHeap3275ae0: GUESS(low); through bsscaleform/GMemoryHeap_3275ae0.h
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include "../../bsscaleform/GMemoryHeap_3275ae0.h"
#include <cstddef>
#include <cstdint>

struct SnapshotPage {
    std::uint8_t  unk00[0x1450];
    SnapshotPage* next;
};
static_assert(offsetof(SnapshotPage, next) == 0x1450, "next sits at 0x1450");

struct SnapshotNode {
    SnapshotNode* prev;
    SnapshotNode* next;
};

struct SnapshotNodeList {
    SnapshotNode* prev;
    SnapshotNode* next;
};

class TimelineSnapshot {
public:
    // Returns active nodes to the free list and releases owned heap buffers and pages.
    ~TimelineSnapshot();  // compared: 0xd5af10

    SnapshotPage*    firstPage;
    std::uint8_t     unk08[0x10];
    SnapshotNode*    freeNodes;
    std::uint8_t     unk20[0x08];
    void*            buffer;
    std::uint8_t     unk30[0x18];
    SnapshotNodeList nodes;
};
static_assert(offsetof(TimelineSnapshot, freeNodes) == 0x18, "freeNodes sits at 0x18");
static_assert(offsetof(TimelineSnapshot, buffer) == 0x28, "buffer sits at 0x28");
static_assert(offsetof(TimelineSnapshot, nodes) == 0x48, "nodes sits at 0x48");
