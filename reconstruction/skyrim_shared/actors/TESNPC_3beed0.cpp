// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3beed0 TESNPC::Function3beed0
// CI hash: 0x3beed0 ?Function3beed0@TESNPC@@QEAAIPEBUMenuOpenCloseEvent@@PEAX@Z
// Adapted bodies: none
#include "TESNPC_3beed0.h"

std::uint32_t TESNPC::Function3beed0(const MenuOpenCloseEvent* a_event, void* a_source)
{
    InterfaceStrings3beed0* strings = g_interfaceStrings21a05c8;
    if (a_event->menuName.data == strings->field130.data && !a_event->opening) {
        std::uint8_t* base = reinterpret_cast<std::uint8_t*>(this);
        State3beed0* state = *reinterpret_cast<State3beed0**>(base - 0x30);
        if (state && state->field308) {
            Callee5598c0(state->field308, 0, &g_player3230778->unk54, 0);
        }
        void* sink = nullptr;
        if (base - 0x188) {
            sink = this;
        }
        g_menuManager219e5c0->source.Remove(sink);
    }
    return 0;
}
