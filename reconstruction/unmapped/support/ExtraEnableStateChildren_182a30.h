// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ExtraEnableStateChildren, ExtraEnableStateChildren::~ExtraEnableStateChildren, ExtraEnableStateChildren::children: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataBase, ExtraDataBase::unk08, ChildHandleList, ChildHandleList::RemoveAll, ChildHandleList::item, ChildHandleList::next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ExtraDataBase
{
public:
    virtual ~ExtraDataBase() {}

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(ExtraDataBase) == 0x10, "ExtraDataBase size");

class ChildHandleList
{
public:
    ~ChildHandleList();

    void RemoveAll(void (*a_delete)(ChildHandleList*, void*), void* a_data)
    {
        while (next != nullptr) {
            ChildHandleList* nextNode = next->next;
            next->next = nullptr;
            if (a_delete != nullptr) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
            next = nextNode;
        }
        item = 0;
    }

    std::uint32_t item;     // 00
    ChildHandleList* next;  // 08
};
static_assert(sizeof(ChildHandleList) == 0x10, "ChildHandleList size");

class ExtraEnableStateChildren : public ExtraDataBase
{
public:
    ~ExtraEnableStateChildren() override;

    ChildHandleList children;  // 10
};
static_assert(offsetof(ExtraEnableStateChildren, children) == 0x10, "ExtraEnableStateChildren::children offset");
static_assert(sizeof(ExtraEnableStateChildren) == 0x20, "ExtraEnableStateChildren size");
