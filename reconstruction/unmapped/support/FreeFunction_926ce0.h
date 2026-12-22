// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry926ce0, item926ce0, remainder926ce0, List926ce0, prefix926ce0, entries926ce0, gap926ce0, primary926ce0, alternate926ce0, reserved926ce0, selection926ce0, Options926ce0, unknown926ce0, enabled926ce0, View926ce0, header926ce0, list926ce0, unused926ce0, options926ce0, count926ce0, manager926ce0, fallback926ce0, load926ce0, Function926ce0: GUESS(low)
#pragma once

#include <cstdint>

struct Entry926ce0 {
    void* item926ce0;
    std::uint8_t remainder926ce0[40];
};

struct List926ce0 {
    std::uint8_t prefix926ce0[256];
    Entry926ce0* entries926ce0;
    std::uint8_t gap926ce0[72];
    unsigned primary926ce0;
    unsigned alternate926ce0;
    std::uint8_t reserved926ce0[8];
    void* selection926ce0;
};

struct Options926ce0 {
    std::uint8_t unknown926ce0[16];
    bool enabled926ce0;
};

struct View926ce0 {
    std::uint8_t header926ce0[24];
    List926ce0* list926ce0;
    std::uint8_t unused926ce0[8];
    Options926ce0* options926ce0;
    unsigned count926ce0;
};

extern "C" void* manager926ce0;
extern "C" void fallback926ce0(void* manager, List926ce0* list);
extern "C" void load926ce0(void* manager, void* item);

void Function926ce0(View926ce0* view);
