// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// UI_homePage, UI_homePage::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// HomePageRect, UI_homePageBase, HomePageMember98, HomePageArrayStorage, HomePageArrayBase, HomePageArray, left, top, right, bottom, field6C, field70, field74, field78, field7C, field80, field84, member98, entries, ptr00, ptr08, ptr10, unk08, unk50, unk88, unkB0, unk00, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HomePageRect
{
    float left;
    float top;
    float right;
    float bottom;
};
static_assert(sizeof(HomePageRect) == 0x10, "HomePageRect size");

class UI_homePageBase
{
public:
    UI_homePageBase(void* parent, std::uint32_t flags, const HomePageRect& rect);
    virtual ~UI_homePageBase();

    std::uint8_t unk08[0x48];
};
static_assert(sizeof(UI_homePageBase) == 0x50, "UI_homePageBase size");

struct HomePageMember98
{
    HomePageMember98()
        : ptr00(nullptr)
        , ptr08(nullptr)
        , ptr10(nullptr)
    {
    }

    ~HomePageMember98();

    void* ptr00;
    void* ptr08;
    void* ptr10;
};
static_assert(sizeof(HomePageMember98) == 0x18, "HomePageMember98 size");

struct HomePageArrayStorage
{
    HomePageArrayStorage();
    ~HomePageArrayStorage();

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(HomePageArrayStorage) == 0x10, "HomePageArrayStorage size");

struct HomePageArrayBase
{
    HomePageArrayBase();

    std::uint32_t size;
};
static_assert(sizeof(HomePageArrayBase) == 0x04, "HomePageArrayBase size");

struct HomePageArray : HomePageArrayStorage, HomePageArrayBase
{
};

class UI_homePage : public UI_homePageBase
{
public:
    UI_homePage();  // compared: 0x15ffe00

    std::uint8_t unk50[0x1C];
    std::uint32_t field6C;
    std::uint32_t field70;
    std::uint32_t field74;
    std::uint32_t field78;
    std::uint32_t field7C;
    std::uint32_t field80;
    std::uint32_t field84;
    std::uint8_t unk88[0x10];
    HomePageMember98 member98;
    std::uint8_t unkB0[0x30];
    HomePageArray entries;
};
static_assert(offsetof(UI_homePage, field6C) == 0x6C, "UI_homePage::field6C offset");
static_assert(offsetof(UI_homePage, field84) == 0x84, "UI_homePage::field84 offset");
static_assert(offsetof(UI_homePage, member98) == 0x98, "UI_homePage::member98 offset");
static_assert(offsetof(UI_homePage, entries) == 0xE0, "UI_homePage::entries offset");
