// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item_2545e0, SimpleList_2545e0, Owner_2545e0, RemoveListHead_2545e0, item00, next08, list08, ownsItems18, count1C, a_list, a_deleteFn, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Item_2545e0
{
public:
    virtual ~Item_2545e0();
};

struct SimpleList_2545e0
{
    ~SimpleList_2545e0();  // callee at 0x254e90

    Item_2545e0* item00;        // 0x00
    SimpleList_2545e0* next08;  // 0x08
};
static_assert(sizeof(SimpleList_2545e0) == 0x10, "SimpleList_2545e0 size");

// Removes the head entry of a_list, releasing any detached node via a_deleteFn or delete.
inline void RemoveListHead_2545e0(SimpleList_2545e0& a_list, void (*a_deleteFn)(SimpleList_2545e0*, void*), void* a_data);

inline void RemoveListHead_2545e0(SimpleList_2545e0& a_list, void (*a_deleteFn)(SimpleList_2545e0*, void*), void* a_data)
{
    SimpleList_2545e0* next = a_list.next08;
    if (next) {
        a_list.next08 = next->next08;
        a_list.item00 = next->item00;
        next->next08 = nullptr;
        if (a_deleteFn) {
            a_deleteFn(next, a_data);
        } else {
            delete next;
        }
    } else {
        a_list.item00 = nullptr;
    }
}

class Owner_2545e0
{
public:
    // Destroys the list nodes and optionally deletes owned items.
    virtual ~Owner_2545e0();  // compared: 0x2545e0

    SimpleList_2545e0 list08;  // 0x08
    bool ownsItems18;          // 0x18
    std::uint32_t count1C;     // 0x1C
};
static_assert(offsetof(Owner_2545e0, list08) == 0x08, "Owner_2545e0::list08 offset");
static_assert(offsetof(Owner_2545e0, ownsItems18) == 0x18, "Owner_2545e0::ownsItems18 offset");
static_assert(offsetof(Owner_2545e0, count1C) == 0x1C, "Owner_2545e0::count1C offset");
