// Source exposure: mixed (this project's unit for 0x7b81c0; the pinned image listing; sibling names through the included headers).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ListItem_25fd10, ListOwner_25fd10: GUESS(low) STANDIN
// SetState, a_state, a_item, unk00, items: GUESS(low)
// Remove, BSSimpleList: from the included headers, labelled there
#pragma once

#include "skyrim_shared/world/TESRegionObjectList_2588d0.h"

#include <cstddef>
#include <cstdint>

class ListOwner_25fd10;

// An item of the list.
class ListItem_25fd10
{
public:
    void SetState(std::uint32_t a_state);  // callee at 0x2600f0
};

// An object with a list of such items. A partial view.
class ListOwner_25fd10
{
public:
    void Remove(ListItem_25fd10* a_item);  // compared: 0x25fd10

    std::uint64_t                  unk00[5];  // 00
    BSSimpleList<ListItem_25fd10*> items;     // 28
};
static_assert(offsetof(ListOwner_25fd10, items) == 0x28, "items offset");
