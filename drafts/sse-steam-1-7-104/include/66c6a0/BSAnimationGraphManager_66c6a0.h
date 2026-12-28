// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and merged stand-ins through the included headers; the Fallout 4 sibling named below only by the origin check after drafting, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSet, BSAnimationGraphManager, BSContainer, ForEachResult, kStop, kContinue, BSFadeNode, currentFade, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// JobList, QueueJob: CRASHLOGGER_PDB(59818@2026.10.24)
// ForEach, Entry, Iterator, entry, last, FirstUsed, _capacity, _entries, value, NodeJobQueuer66c6a0, ChildPointer66c6a0, NewReference, jobs, last, value, child, Function66cbc0, Function66c180, g_fadeEnabled20d663c, a_callback, a_userData, a_name, a_func, a_node, a_jobs, a_child, a_entry, a_end, found, fade, count, i, unk00, unk08, unk0C, unk10, unk18, unk28: GUESS(low)
// NiObject, NiAVObject, NiNode, AsFadeNode, IncRefCount, DeleteThis, _refCount, flags, flags02, children, childrenSize, TestBit: from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_9_o2.cpp:129 resembles Iterator::operator++ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/gamebryo/nimain/NiAVObject.h"

namespace BSContainer
{
    // Tells a walk over a container whether to go on.
    enum class ForEachResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

// guess: fades are worked out only while this is set.
extern bool g_fadeEnabled20d663c;  // 0x20d663c

class BSFadeNode : public NiNode
{
public:
    std::uint8_t unk128[0x8];   // 128
    float        currentFade;   // 130
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");

// The engine's list of jobs for the worker threads; partial view.
class JobList
{
public:
    void QueueJob(void (*a_callback)(void*), void* a_userData, const char* a_name);  // callee at 0xebb070
};

// guess: the job that works on one queued node.
void Function66c180(void* a_userData);  // callee at 0x66c180
// guess: queues the work of a fade node.
void Function66cbc0(JobList* a_jobs, NiNode* const& a_node);  // callee at 0x66cbc0

// Holds one reference on a child for as long as it is looked at.
class ChildPointer66c6a0
{
public:
    explicit ChildPointer66c6a0(NiAVObject* a_child) :
        child(a_child)
    {
        if (a_child) {
            a_child->IncRefCount();
        }
    }

    ~ChildPointer66c6a0()
    {
        if (child) {
            // the count is shared across threads, so the release is interlocked
            const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&child->_refCount));
            if (count == 0) {
                child->DeleteThis();
            }
        }
    }

    // A further reference on the child, for a holder that releases it on its own.
    NiAVObject* NewReference() const
    {
        child->IncRefCount();
        return child;
    }

    NiAVObject* child;  // 00
};

// guess: queues a job for every child of a node that is not a fade node, and for every child that is a fade node not faded in yet.
struct NodeJobQueuer66c6a0
{
    BSContainer::ForEachResult operator()(NiNode* const& a_node) const
    {
        if (!a_node->AsFadeNode()) {
            for (std::uint32_t i = 0; i < a_node->childrenSize; ++i) {
                ChildPointer66c6a0 child(a_node->children[i]);
                if (child.child) {
                    BSFadeNode* const fade = child.child->AsFadeNode();
                    if (!fade || TestBit(fade->flags, 15) || !g_fadeEnabled20d663c || 0.0f < fade->currentFade || (fade->flags02 & 4)) {
                        jobs->QueueJob(Function66c180, child.NewReference(), nullptr);
                    }
                }
            }
        } else {
            Function66cbc0(jobs, a_node);
        }
        return BSContainer::ForEachResult::kContinue;
    }

    JobList*& jobs;  // 00
};

// A hash set of values; partial view.
template <class T>
class BSTSet
{
public:
    struct Entry
    {
        T      value;  // 00
        Entry* next;   // 08, null while the entry is free
    };

    class Iterator
    {
    public:
        Iterator(Entry* a_entry, Entry* a_end) :
            entry(a_entry), last(a_end)
        {}

        // Goes on to the next used entry.
        Iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < last && !entry->next);
            return *this;
        }

        T&   operator*() const { return entry->value; }
        bool operator!=(const Entry* a_end) const { return entry != a_end; }

        Entry* entry;  // 00
        Entry* last;   // 08
    };

    Iterator begin() const
    {
        Iterator first(nullptr, nullptr);
        if (_entries) {
            first.entry = _entries;
            first.last = _entries + _capacity;
            first.entry = FirstUsed(first.entry, first.last);
        }
        return first;
    }

    Entry* end() const { return _entries ? _entries + _capacity : nullptr; }

    // guess: calls a_func on every value; stops when it says so.
    template <class F>
    BSContainer::ForEachResult ForEach(F& a_func) const;

    std::uint32_t unk00;      // 00
    std::uint32_t _capacity;  // 04
    std::uint32_t unk08;      // 08
    std::uint32_t unk0C;      // 0C
    Entry*        unk10;      // 10
    std::uint64_t unk18;      // 18
    Entry*        _entries;   // 20

private:
    static Entry* FirstUsed(Entry* a_entry, Entry* a_end)
    {
        bool found = false;
        while (!found && a_entry < a_end) {
            if (a_entry->next) {
                found = true;
            } else {
                ++a_entry;
            }
        }
        return a_entry;
    }
};

// Partial view: the class this unit's set of nodes is filed under; no member is read here.
class BSAnimationGraphManager
{
};
