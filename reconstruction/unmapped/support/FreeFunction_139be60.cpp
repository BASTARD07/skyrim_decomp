// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x139be60 Erase_139be60
// Adapted bodies: none
#include "FreeFunction_139be60.h"

// Erases a range of rows and returns the position following the removed range.
Item139b980* Erase_139be60(RowArray_139be60& list, Item139b980* first, Item139b980* last)
{
    if (!list.heap.IsEmpty()) {
        auto source = list.heap.first + (last - list.Begin());
        RowIterator_139be60 destination{list.heap.first + (first - list.Begin())};
        destination.current = list.heap.Erase(destination.current, source);
        auto result = list.Begin() + (destination.current - list.heap.first);
        list.count = list.heap.last - list.heap.first;
        return result;
    }

    auto items = list.inlineItems;
    std::size_t index = first - items;
    auto destination = &list.inlineItems[index];
    if (first == items && last == list.inlineItems + list.count) {
        ClearRows_139b980(list);
    } else if (first != last) {
        auto removed = last - first;
        auto tail = MoveItems139bae0(destination + removed, list.inlineItems + list.count, destination);
        for (auto item = tail; item != list.inlineItems + list.count; ++item) {
            item->~Item139b980();
        }
        list.count -= removed;
    }
    return destination;
}
