// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ExtraDroppedItemList, ExtraDroppedItemList::~ExtraDroppedItemList: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataBase_184ec0, ExtraDataBase_184ec0::unk08, DroppedItemList_184ec0, DroppedItemList_184ec0::item, DroppedItemList_184ec0::next, DroppedItemList_184ec0::Clear, ExtraDroppedItemList::items, a_deleter, a_userData: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ExtraDataBase_184ec0
{
public:
    virtual ~ExtraDataBase_184ec0() {}

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(ExtraDataBase_184ec0) == 0x10, "ExtraDataBase_184ec0 size");

struct DroppedItemList_184ec0
{
    ~DroppedItemList_184ec0();  // 0x17b8e0

    void Clear(void (*a_deleter)(DroppedItemList_184ec0*, void*), void* a_userData)
    {
        while (next != nullptr) {
            DroppedItemList_184ec0* const following = next->next;
            next->next = nullptr;
            if (a_deleter != nullptr) {
                a_deleter(next, a_userData);
            } else {
                delete next;
            }
            next = following;
        }
        item = 0u;
    }

    std::uint32_t           item;  // 00
    DroppedItemList_184ec0* next;  // 08
};
static_assert(sizeof(DroppedItemList_184ec0) == 0x10, "DroppedItemList_184ec0 size");

class ExtraDroppedItemList : public ExtraDataBase_184ec0
{
public:
    ~ExtraDroppedItemList() override;  // 0x184ec0

    DroppedItemList_184ec0 items;  // 10
};
static_assert(offsetof(ExtraDroppedItemList, items) == 0x10, "ExtraDroppedItemList::items offset");
