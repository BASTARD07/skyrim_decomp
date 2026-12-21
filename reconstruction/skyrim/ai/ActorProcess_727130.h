// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; all names guessed.
// ActorProcess, MiddleHighState, ListItem, ItemDetails, ListNode, Function727130: GUESS(low)
#pragma once

#include <cstdint>

struct ItemDetails
{
    std::uint32_t GetFlags();
};

struct ListItem
{
    ItemDetails* GetDetails();
};

struct ListNode
{
    ListItem* item;  // 0x00
    ListNode* next;  // 0x08
};

struct MiddleHighState
{
    std::uint8_t pad000[0x2FC];
    std::uint32_t cachedFlags;  // 0x2FC
    std::uint8_t pad300[0x1A];
    bool dirtyFlag;  // 0x31A
};

class ActorProcess
{
public:
    bool Function727130(ListNode* list, std::uint32_t mask);

    std::uint8_t pad000[0x08];
    MiddleHighState* middleHigh;  // 0x08
};
