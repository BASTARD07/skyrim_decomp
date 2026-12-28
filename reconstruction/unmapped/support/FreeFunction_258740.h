// Source exposure: mixed (sibling list pattern through bscore/BSSimpleList_258f80.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; RemoveHead_258740 follows BSSimpleList::RemoveAll in bscore/BSSimpleList_258f80.h.
// SPDX-License-Identifier: CC0-1.0
// Item_258740, Node_258740, NodeDeleteFn_258740, ListOwner_258740, RemoveHead_258740: GUESS(low) STANDIN
// Adapted bodies: RemoveHead_258740 follows BSSimpleList::RemoveAll in bscore/BSSimpleList_258f80.h
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_258740
{
    virtual ~Item_258740();  // 00
};

struct Node_258740
{
    ~Node_258740();  // callee at 0x258f80

    Item_258740* item;  // 00
    Node_258740* next;  // 08
};
static_assert(offsetof(Node_258740, next) == 0x8, "Node_258740::next offset");
static_assert(sizeof(Node_258740) == 0x10, "Node_258740 size");

using NodeDeleteFn_258740 = void (*)(Node_258740*, void*);

// Pops the head item from a_head, shifting the second link node in place and releasing it.
inline void RemoveHead_258740(Node_258740& a_head, NodeDeleteFn_258740 a_delete = nullptr, void* a_data = nullptr);

inline void RemoveHead_258740(Node_258740& a_head, NodeDeleteFn_258740 a_delete, void* a_data)
{
    Node_258740* next = a_head.next;
    if (next) {
        a_head.next = next->next;
        a_head.item = next->item;
        next->next = nullptr;
        if (a_delete) {
            a_delete(next, a_data);
        } else {
            delete next;
        }
    } else {
        a_head.item = nullptr;
    }
}

class ListOwner_258740
{
public:
    virtual ~ListOwner_258740();  // compared: 0x258740

    Node_258740   head;       // 08
    bool          ownsItems;  // 18
    std::uint32_t count;      // 1C
};
static_assert(offsetof(ListOwner_258740, head) == 0x8, "ListOwner_258740::head offset");
static_assert(offsetof(ListOwner_258740, ownsItems) == 0x18, "ListOwner_258740::ownsItems offset");
static_assert(offsetof(ListOwner_258740, count) == 0x1C, "ListOwner_258740::count offset");
static_assert(sizeof(ListOwner_258740) == 0x20, "ListOwner_258740 size");
