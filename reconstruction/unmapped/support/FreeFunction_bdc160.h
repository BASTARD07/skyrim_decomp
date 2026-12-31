// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// SetRecordCount_bdc160, a_records, a_size: GUESS(low)
// HandleRecord_bdc160, HandleRecordArray_bdc160, unk00, unk04, unk08, handle, unk18: GUESS(low) STANDIN; only what the compared function shows is known
// a_start, a_count: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, DestructItems: from bscore/BSTArray_ce0a20.h, labelled there
// EntryHandle51a180, Databasebe24f0: from FreeFunction_be24f0.h and its includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "FreeFunction_be24f0.h"

// Three values, a handle that is given back when the record goes, and one more value.
struct HandleRecord_bdc160
{
    // A new record is empty.
    HandleRecord_bdc160() : unk00(0), unk04(0), unk08(0), unk18(0) {}

    std::uint32_t                     unk00;   // 00
    std::uint32_t                     unk04;   // 04
    std::uint32_t                     unk08;   // 08
    EntryHandle51a180<Databasebe24f0> handle;  // 10
    std::uint32_t                     unk18;   // 18
};
static_assert(offsetof(HandleRecord_bdc160, handle) == 0x10, "HandleRecord_bdc160::handle offset");
static_assert(offsetof(HandleRecord_bdc160, unk18) == 0x18, "HandleRecord_bdc160::unk18 offset");
static_assert(sizeof(HandleRecord_bdc160) == 0x20, "HandleRecord_bdc160 size");

// The array of these records.
class HandleRecordArray_bdc160 : public BSTArray<HandleRecord_bdc160, BSTArrayHeapAllocator>
{
public:
    // Destroys a run of records.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count);  // external: 0xbda050
};
static_assert(sizeof(HandleRecordArray_bdc160) == 0x18, "HandleRecordArray_bdc160 size");

// Changes the number of records; false without memory.
bool SetRecordCount_bdc160(HandleRecordArray_bdc160& a_records, std::uint32_t a_size);  // compared: 0xbdc160
