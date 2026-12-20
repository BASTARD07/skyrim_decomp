// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, PlayerCharacter::Func162_1406B6BA0: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess75ea10, Entry75ea10, ArrayOwner75ea10, Function6709C0, Function6eb550, Function671c70, Function671c80, currentProcess, array, pad00, pad100, entries, a_out, a_value, a_local, a_entry, self: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class ActorProcess75ea10
{
public:
    std::uint64_t* Function6eb550();
};

class Entry75ea10
{
public:
    std::uint8_t pad00[0x78];
};
static_assert(sizeof(Entry75ea10) == 0x78, "Entry75ea10 size");

class ArrayOwner75ea10
{
public:
    std::uint8_t pad00[0x10];
    Entry75ea10 entries[0x2A];
};

class PlayerCharacter
{
public:
    void Func162_1406B6BA0();

    std::uint8_t pad00[0xF8];
    ActorProcess75ea10* currentProcess;  // 0xF8
    std::uint8_t pad100[0x8F8 - 0x100];
    ArrayOwner75ea10* array;             // 0x8F8
};
static_assert(offsetof(PlayerCharacter, currentProcess) == 0xF8, "currentProcess offset");
static_assert(offsetof(PlayerCharacter, array) == 0x8F8, "array offset");

void Function6709C0(PlayerCharacter* self);
void Function671c70(void** a_out, void* a_value);
bool Function671c80(void* a_local, const Entry75ea10* a_entry);
