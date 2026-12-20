// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// TESObjectREFR, Function747490: GUESS(low); queue name, layout read from the listing
// Event747490, Data747490: GUESS(low); offsets read from the listing
// g_table747490, g_global747490: GUESS(low); globals read from the listing
// Obj747490: GUESS(low); offsets read from the listing
// Function69dcd0, Function3a4e00, Function530990, Function36dc90, Function5339b0, Function76f150: GUESS(low); callees read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct Event747490
{
    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(Event747490) == 0x10, "event size");

struct Data747490
{
    void*         field00;  // 00
    std::uint32_t  field08;  // 08
    std::uint32_t  field0c;  // 0c
};
static_assert(sizeof(Data747490) == 0x10, "data size");

extern std::uint32_t g_table747490[];
extern std::uint32_t g_global747490;

void*       Function69dcd0(void* object);
std::uint32_t Function3a4e00(void* first, void* second);
void*       Function530990(Event747490* event, void* first, void* second, std::uint32_t fourth, std::uint32_t fifth);
void*       Function36dc90();
std::uint32_t Function5339b0(void* manager, std::uint32_t value, Event747490* event);
void*       Function76f150();
void*       Function76cb10(void* object, Data747490* data);

class TESObjectREFR
{
public:
    void Function747490(void* second, std::uint32_t third);  // compared: 0x747490
};
