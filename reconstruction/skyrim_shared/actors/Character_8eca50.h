// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Character, sub_14083B350: CRASHLOGGER_PDB(59818@2026.10.24)
// Function2f3d30, Function8ecad0, Location8eca50, Point8eca50, cell: STANDIN GUESS(low)
#pragma once

#include <cstdint>

class TESObjectCELL;

struct Point8eca50
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Location8eca50
{
    Location8eca50(const Point8eca50& a_position, TESObjectCELL* a_cell) :
        x(a_position.x),
        y(a_position.y),
        z(a_position.z),
        cell(a_cell)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
    TESObjectCELL* cell;  // 10
};

// Minimal stand-in; only the reconstructed member is declared.
class Character
{
public:
    void sub_14083B350(const Point8eca50& a_position, float a_arg2, std::uint32_t a_arg3);
};

TESObjectCELL* Function2f3d30(Character* a_actor);
void Function8ecad0(Character* a_actor, const Location8eca50& a_location, float a_arg3, std::uint32_t a_arg4);
