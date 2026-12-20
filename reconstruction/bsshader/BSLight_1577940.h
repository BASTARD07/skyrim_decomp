// Source exposure: mixed (pinned image listing; task symbol map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BSLight, Function1577940: GUESS; the class name comes from the task symbol map.
// TargetList, EntryView, HolderView, ItemView, vtable, count, items, holder, unknown70,
// unknown18, unknown38: GUESS(low); offsets read from the listing.
#pragma once

#include <cstddef>
#include <cstdint>

class BSLight;
class TargetList;
class EntryView;
class ItemView;

// The two vtable slots this function calls: 0x38 on the list and 0x18 on an entry. Stand-in
// tables read from the listing; only the slot offsets, the argument registers and the return
// types matter.
class TargetListVTable
{
public:
    std::uint8_t leadingSlots[0x38];
    EntryView* (*unknown38)(TargetList*);
};

class ItemViewVTable
{
public:
    std::uint8_t leadingSlots[0x18];
    TargetList* (*unknown18)(ItemView*);
};

class HolderView
{
public:
    std::uint8_t unknown00[0x70];
    void* unknown70;  // 70
};

class EntryView
{
public:
    std::uint8_t unknown00[0x128];
    HolderView* holder;  // 128
};

class TargetList
{
public:
    const TargetListVTable* vtable;  // 00
    std::uint8_t unknown08[0x110];    // 08
    ItemView** items;                // 118
    std::uint8_t unknown120[0x2];     // 120
    std::uint16_t count;             // 122
};
static_assert(offsetof(TargetList, items) == 0x118, "TargetList::items offset");
static_assert(offsetof(TargetList, count) == 0x122, "TargetList::count offset");
static_assert(offsetof(EntryView, holder) == 0x128, "EntryView::holder offset");
static_assert(offsetof(HolderView, unknown70) == 0x70, "HolderView::unknown70 offset");

class ItemView
{
public:
    const ItemViewVTable* vtable;  // 00
};

class BSLight
{
public:
    void Function1577940(TargetList* a_list);  // compared: 0x1577940

    std::uint8_t unknown00[0x18];  // 00
    std::uint8_t unknown18[0x8];   // 18
};
