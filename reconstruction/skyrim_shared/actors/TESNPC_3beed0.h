// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESNPC, Function3beed0, MenuOpenCloseEvent, InterfaceStrings3beed0, State3beed0: GUESS(low); names invented for the members the function reads
// Callee5598c0, g_player3230778, g_interfaceStrings21a05c8, g_menuManager219e5c0: GUESS(low); the callees and globals the listing names by address
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString3beed0
{
    const void* data;  // 00
};

struct MenuOpenCloseEvent
{
    BSFixedString3beed0 menuName;  // 00
    bool                opening;   // 08
};
static_assert(offsetof(MenuOpenCloseEvent, opening) == 0x08, "MenuOpenCloseEvent opening offset");

struct InterfaceStrings3beed0
{
    std::uint8_t        unk000[0x130];  // 000
    BSFixedString3beed0 field130;       // 130
};
static_assert(offsetof(InterfaceStrings3beed0, field130) == 0x130, "field130 offset");

struct State3beed0
{
    std::uint8_t unk000[0x308];  // 000
    void*        field308;       // 308
};
static_assert(offsetof(State3beed0, field308) == 0x308, "field308 offset");

struct Player3230778
{
    std::uint8_t unk00[0x54];  // 00
    std::uint8_t unk54;        // 54
};
static_assert(offsetof(Player3230778, unk54) == 0x54, "Player3230778 unk54 offset");

class MenuSource3beed0
{
public:
    void Remove(void* a_sink);
};

struct MenuManager3beed0
{
    std::uint8_t     unk00[0x08];  // 00
    MenuSource3beed0 source;       // 08
};
static_assert(offsetof(MenuManager3beed0, source) == 0x08, "MenuManager3beed0 source offset");

extern InterfaceStrings3beed0* g_interfaceStrings21a05c8;
extern MenuManager3beed0*      g_menuManager219e5c0;
extern Player3230778*          g_player3230778;

void Callee5598c0(void* a1, std::uint32_t a2, void* a3, std::uint32_t a4);

class TESNPC
{
public:
    // A menu closing for the matching menu name runs the state hook when that state and its word
    // at 0x308 exist, then always unregisters this sink from the manager's source; any other
    // event returns without touching the manager.
    std::uint32_t Function3beed0(const MenuOpenCloseEvent* a_event, void* a_source);
};
