// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Manager_ed0130, SingletonBase_ed0130, PartA_ed0130, PartB_ed0130, Group_ed0130, Tag0_ed0130, Tag1_ed0130, Tag2_ed0130, g_singleton_ed0130_331b538, RegisterSingleton_ed0130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Manager_ed0130;

extern Manager_ed0130* g_singleton_ed0130_331b538;

inline void RegisterSingleton_ed0130(Manager_ed0130* a_instance);

inline void RegisterSingleton_ed0130(Manager_ed0130* a_instance)
{
    g_singleton_ed0130_331b538 = a_instance;
}

template <class T>
struct SingletonBase_ed0130
{
    SingletonBase_ed0130()
    {
        if (this != nullptr) {
            RegisterSingleton_ed0130(static_cast<T*>(this));
        } else {
            RegisterSingleton_ed0130(nullptr);
        }
    }

    ~SingletonBase_ed0130();

    std::uint8_t tag00;  // 00
};

struct PartA_ed0130
{
    PartA_ed0130();   // callee at 0xce0cb0
    ~PartA_ed0130();

    void*         field00;  // 00
    std::uint64_t field08;  // 08
};
static_assert(sizeof(PartA_ed0130) == 0x10, "PartA_ed0130 size");
static_assert(offsetof(PartA_ed0130, field08) == 0x08, "field08 offset");

struct PartB_ed0130
{
    PartB_ed0130();   // callee at 0xce0970
    ~PartB_ed0130();

    std::uint64_t field00;  // 00
};
static_assert(sizeof(PartB_ed0130) == 0x08, "PartB_ed0130 size");

struct Tag0_ed0130;
struct Tag1_ed0130;
struct Tag2_ed0130;

template <class Tag>
struct Group_ed0130
{
    struct Item
    {
        PartA_ed0130 part00;  // 00
        PartB_ed0130 part10;  // 10
    };

    Group_ed0130()
        : field48(0u)
        , flag50(false)
    {
    }

    Item          item00;   // 00
    Item          item18;   // 18
    Item          item30;   // 30
    std::uint64_t field48;  // 48
    bool          flag50;   // 50
};
static_assert(sizeof(Group_ed0130<Tag0_ed0130>::Item) == 0x18, "Group_ed0130::Item size");
static_assert(offsetof(Group_ed0130<Tag0_ed0130>::Item, part10) == 0x10, "part10 offset");
static_assert(sizeof(Group_ed0130<Tag0_ed0130>) == 0x58, "Group_ed0130 size");
static_assert(offsetof(Group_ed0130<Tag0_ed0130>, item18) == 0x18, "item18 offset");
static_assert(offsetof(Group_ed0130<Tag0_ed0130>, item30) == 0x30, "item30 offset");
static_assert(offsetof(Group_ed0130<Tag0_ed0130>, field48) == 0x48, "field48 offset");
static_assert(offsetof(Group_ed0130<Tag0_ed0130>, flag50) == 0x50, "flag50 offset");

struct Manager_ed0130 : SingletonBase_ed0130<Manager_ed0130>
{
    Manager_ed0130();  // compared: 0xed0130
    virtual ~Manager_ed0130();

    Group_ed0130<Tag0_ed0130> group10;  // 10
    Group_ed0130<Tag1_ed0130> group68;  // 68
    Group_ed0130<Tag2_ed0130> groupC0;  // C0
};
static_assert(offsetof(Manager_ed0130, group10) == 0x10, "group10 offset");
static_assert(offsetof(Manager_ed0130, group68) == 0x68, "group68 offset");
static_assert(offsetof(Manager_ed0130, groupC0) == 0xC0, "groupC0 offset");
