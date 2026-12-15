// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectACTI, formID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectACTI::GetBGSKeyword_140224370: CRASHLOGGER_PDB(59818@2026.10.24)
// FormTable279fa0, FormTableEntry279fa0, HashKeyce2570, key, value, next, unk00, capacity, unk08, sentinel, unk18, entries, unk00_form, gFormTable279fa0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct FormTableEntry279fa0
{
    std::uint32_t key;
    void* value;
    FormTableEntry279fa0* next;
};
static_assert(0x18 == sizeof(FormTableEntry279fa0), "entry stride");
static_assert(0x08 == offsetof(FormTableEntry279fa0, value), "entry value offset");
static_assert(0x10 == offsetof(FormTableEntry279fa0, next), "entry next offset");

// Hashes a 32 bit key into the out word.
void HashKeyce2570(std::uint32_t* hashOut, std::uint32_t key);

// A chained hash table from a 32 bit key to a pointer.
struct FormTable279fa0
{
    std::uint32_t unk00;
    // 04
    std::uint32_t capacity;
    std::uint64_t unk08;
    // 10
    FormTableEntry279fa0* sentinel;
    std::uint64_t unk18;
    // 20
    FormTableEntry279fa0* entries;
};
static_assert(0x04 == offsetof(FormTable279fa0, capacity), "capacity offset");
static_assert(0x10 == offsetof(FormTable279fa0, sentinel), "sentinel offset");
static_assert(0x20 == offsetof(FormTable279fa0, entries), "entries offset");

extern FormTable279fa0 gFormTable279fa0;

class TESObjectACTI
{
public:
    // Looks the form id up in the global table; null when absent.
    void* GetBGSKeyword_140224370();  // compared: 0x279fa0

    std::uint8_t unk00_form[0x14];  // 00
    std::uint32_t formID;  // 14
};
static_assert(0x14 == offsetof(TESObjectACTI, formID), "formID offset");
