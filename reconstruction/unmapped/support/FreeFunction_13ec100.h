// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers; declarations of unmapped/support/FreeFunction_13e9ed0.h, unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/buffers/HookedText_1268750.h, unmapped/support/FreeFunction_13ebb50.h, unmapped/support/Obj134f9d0.h, unmapped/support/Obj134ddb0_134ddb0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13e9ed0 (unmapped/support/FreeFunction_13e9ed0.cpp).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Function13ec100, Records13ec100, Convert13ec100, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Obj134f9d0: from unmapped/support/Obj134f9d0.h, labelled there
// Obj134ddb0: from unmapped/support/Obj134ddb0_134ddb0.h, labelled there
// Record13ec100: GUESS(low) STANDIN; members and start values from the code that builds a record
// fields, list, Reallocate_1403c00, Grow_13f6620, LengthError_1404340: GUESS(low)
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, JsonFormatErr_13a06d0, LogConsole_12d7c70, LogSink_12d7cb0, HeapBlock, HookedText, Items13e9ed0, JsonReadArray_13f1f30, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, gLogChannel_20d5040, Text_1b01720, Text_1b01740, Text_1b01760, Text_1b01780: from unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/buffers/HookedText_1268750.h, unmapped/support/FreeFunction_13ebb50.h, unmapped/support/FreeFunction_13e9ed0.h, labelled there
// a_convert, a_count, a_item, a_key, a_message, a_out, a_quietMissing, a_quietType, a_reader, a_records, a_state, a_where, item, items, result: GUESS(low) STANDIN; placeholder names
// Fields13ec100: GUESS(low) STANDIN; members and start values from its constructor, which is not reconstructed here
// unk0000, unk0048, unk0050, unk0058, unk005C, unk0060, unk0080, unk00D0, unk00D8, unk00D9, unk01D8, unk0238, unk0358, unk0478, unk04D8, unk05F8, unk0658, unk0660, unk06A8, unk0738, unk0739: GUESS(low)
// unk0788, unk0789, unk0790, unk0798, unk07A0, unk07A8, unk07A9, unk07B8, unk07B9, unk07C0, unk07C8, unk07D0, unk07D1, unk07D8, unk07F8, unk0918, unk0938, unk0BB8, unk0BD8, unk0D58, unk0D78: GUESS(low)
// unk0DC0, unk1368, unk1370, unk1378, unk1418, unk1438, unk5438, unk5748: GUESS(low)
// Adapted bodies: Function13ec100 and its record list, from unmapped/support/FreeFunction_13e9ed0.cpp (this project, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../buffers/HookedText_1268750.h"
#include "FreeFunction_13e9ed0.h"
#include "FreeFunction_13ebb50.h"
#include "Obj134ddb0_134ddb0.h"
#include "Obj134f9d0.h"

// The leading fields of one record; what they hold is not known.
struct Fields13ec100
{
    // Sets the leading fields of a new record.
    Fields13ec100();  // callee at 0x134f4e0, declared only

    HookedText<0x28> unk0000;  // 0000
    std::uint64_t unk0048 = 0;  // 0048
    std::uint64_t unk0050 = 0;  // 0050
    std::uint32_t unk0058 = 0x11;  // 0058
    std::uint8_t unk005C[0x4];  // 005C
    std::uint64_t unk0060[0x4] = {};  // 0060
    std::uint8_t unk0080[0x50];  // 0080
    std::uint64_t unk00D0 = 0;  // 00D0
    std::uint8_t unk00D8 = 0;  // 00D8
    std::uint8_t unk00D9[0xFF];  // 00D9
    HookedText<0x40> unk01D8;  // 01D8
    HookedText<0x100> unk0238;  // 0238
    HookedText<0x100> unk0358;  // 0358
    HookedText<0x40> unk0478;  // 0478
    HookedText<0x100> unk04D8;  // 04D8
    HookedText<0x40> unk05F8;  // 05F8
    std::uint64_t unk0658 = 0;  // 0658
    HookedText<0x28> unk0660;  // 0660
    HookedText<0x70> unk06A8;  // 06A8
    std::uint8_t unk0738 = 0;  // 0738
    std::uint8_t unk0739[0x4F];  // 0739
    std::uint8_t unk0788 = 0;  // 0788
    std::uint8_t unk0789[0x7];  // 0789
    std::uint64_t unk0790 = 0;  // 0790
    std::uint64_t unk0798 = 0;  // 0798
    std::uint8_t unk07A0[0x8];  // 07A0
    std::uint8_t unk07A8 = 0;  // 07A8
    std::uint8_t unk07A9[0xF];  // 07A9
    std::uint8_t unk07B8 = 0;  // 07B8
    std::uint8_t unk07B9[0x7];  // 07B9
    std::uint64_t unk07C0 = 0;  // 07C0
    std::uint64_t unk07C8 = 0;  // 07C8
    std::uint8_t unk07D0 = 0;  // 07D0
    std::uint8_t unk07D1[0x7];  // 07D1
    std::uint64_t unk07D8[0x4] = {};  // 07D8
    std::uint8_t unk07F8[0x120];  // 07F8
    std::uint64_t unk0918[0x4] = {};  // 0918
    std::uint8_t unk0938[0x280];  // 0938
    std::uint64_t unk0BB8[0x4] = {};  // 0BB8
    std::uint8_t unk0BD8[0x180];  // 0BD8
    std::uint64_t unk0D58[0x4] = {};  // 0D58
    std::uint8_t unk0D78[0x48];  // 0D78
    Obj134ddb0 unk0DC0;  // 0DC0
    std::uint64_t unk1368 = 0;  // 1368
    std::uint64_t unk1370 = 0;  // 1370
    HookedText<0x80> unk1378;  // 1378
    std::uint64_t unk1418[0x4] = {};  // 1418
    std::uint8_t unk1438[0x4000];  // 1438
    Obj134f9d0 unk5438;  // 5438
    std::uint64_t unk5748;  // 5748
};

// The record one array item is converted to.
struct Record13ec100
{
    Fields13ec100 fields;  // 0000
    HeapBlock<std::uint64_t> list;  // 5750
};
static_assert(sizeof(Record13ec100) == 0x5768, "Record13ec100 size");

struct Records13ec100;

// Throws the length error of a vector and so never returns: the asked record count cannot be held.
[[noreturn]] void LengthError_1404340();

// Moves the records into a block with room for a_count of them.
void Reallocate_1403c00(Records13ec100* a_records, std::size_t a_count);

// Grows the block and adds a new record at a_where.
void Grow_13f6620(Records13ec100* a_records, Record13ec100* a_where);

// The converted records.
struct Records13ec100
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record13ec100);

    // Makes room for a_count records.
    inline void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_1404340();
            }
            Reallocate_1403c00(this, a_count);
        }
    }

    // Adds a new record at the end.
    inline void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            ::new (static_cast<void*>(heap.end)) Record13ec100();
            ++heap.end;
        } else {
            Grow_13f6620(this, heap.end);
        }
    }

    // Gives the last record.
    inline Record13ec100* Back()
    { return heap.end - 1; }

    HeapBlock<Record13ec100> heap;  // 00
};

// Converts one array item into a record and reports a failure in the state.
using Convert13ec100 = void (*)(std::uint64_t a_item, Record13ec100* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Reads a named array and converts each item into a new record.
bool Function13ec100(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13ec100 a_convert, Records13ec100* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13ec100
