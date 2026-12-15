// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// ActiveEffectReferenceEffectController, ActiveEffectReferenceEffectController::unk08: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffectReferenceEffectController::RemoveFromList, ActiveEffectReferenceEffectController::unk10, ActiveEffect, ActiveEffect::unk00, ActiveEffect::attachedList, SimpleListNode, SimpleListNode::item, SimpleListNode::next, ListItem, DeleteSimpleListNode, kDeleteStorage: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct ListItem;

struct SimpleListNode
{
    ListItem* item;  // 00
    SimpleListNode* next;  // 08
};
static_assert(offsetof(SimpleListNode, next) == 0x08, "next offset");

// Run the node's scalar deleting destructor; the flag selects whether its storage is freed too.
extern void DeleteSimpleListNode(SimpleListNode* a_node, std::uint32_t a_flags);

constexpr std::uint32_t kDeleteStorage = 0x1;

struct ActiveEffect
{
    std::uint8_t unk00[0x60];  // 00
    SimpleListNode* attachedList;  // 60
};
static_assert(offsetof(ActiveEffect, attachedList) == 0x60, "attachedList offset");

class ActiveEffectReferenceEffectController
{
public:
    virtual ~ActiveEffectReferenceEffectController();  // 00
    void RemoveFromList(ListItem* a_item);  // compared: 0x5dc850

    ActiveEffect* unk08;  // 08
    std::uint8_t unk10[0x10];  // 10
};
static_assert(offsetof(ActiveEffectReferenceEffectController, unk08) == 0x08, "unk08 offset");
