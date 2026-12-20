// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMusicTrackFormWrapper, BGSMusicTrackSecondary, musicTrack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMusicTrackFormWrapper::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIMusicTrack, GetType: GUESS(low); the slot index is read from the virtual call offset in the pinned listing
// Entry_3276e0, Table_3276e0, StaticZeroTable, HashKey, TrackHolder, capacity, sentinel, entries, value, next: GUESS(low); stand-in names for the table the pinned listing walks
// unk08: GUESS(low); bytes between the secondary vftable and the music track pointer
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"

class BSIMusicTrack;

class BGSMusicTrackSecondary
{
public:
    virtual ~BGSMusicTrackSecondary() {}  // 00
    std::uint8_t unk08[0x8];               // 08
    BSIMusicTrack* musicTrack;            // 10
};
static_assert(sizeof(BGSMusicTrackSecondary) == 0x18, "BGSMusicTrackSecondary size");
static_assert(offsetof(BGSMusicTrackSecondary, musicTrack) == 0x10, "music track offset");

class BSIMusicTrack
{
public:
    virtual ~BSIMusicTrack();         // 00
    virtual void Slot01();            // 01
    virtual void Slot02();            // 02
    virtual void Slot03();            // 03
    virtual void Slot04();            // 04
    virtual void Slot05();            // 05
    virtual std::uint32_t GetType();   // 06, called at +0x30
};

class TrackHolder
{
public:
    virtual void Slot00();                // 00
    virtual void Slot01();                // 01
    virtual void Release(BSIMusicTrack*);  // 02, called at +0x10
};

struct Entry_3276e0
{
    std::uint32_t key;        // 00
    std::uint32_t unk04;      // 04
    TrackHolder* value;       // 08
    Entry_3276e0* next;       // 10
};
static_assert(sizeof(Entry_3276e0) == 0x18, "Entry_3276e0 size");
static_assert(offsetof(Entry_3276e0, value) == 0x8, "entry value offset");
static_assert(offsetof(Entry_3276e0, next) == 0x10, "entry next offset");

struct Table_3276e0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t capacity;    // 0C
    std::uint64_t unk10;  // 10
    Entry_3276e0* sentinel;    // 18
    std::uint64_t unk20_q[24];
    Entry_3276e0* entries;     // E0
};
static_assert(offsetof(Table_3276e0, capacity) == 0xC, "capacity offset");
static_assert(offsetof(Table_3276e0, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(Table_3276e0, entries) == 0xE0, "entries offset");

class StaticZeroTable
{
public:
    static Table_3276e0* Op3276e0();
};

void HashKey(std::uint32_t* a_out, std::uint32_t a_key);

class BGSMusicTrackFormWrapper : public TESForm, public BGSMusicTrackSecondary
{
public:
    virtual ~BGSMusicTrackFormWrapper();
};
static_assert(sizeof(BGSMusicTrackFormWrapper) == 0x38, "BGSMusicTrackFormWrapper size");
