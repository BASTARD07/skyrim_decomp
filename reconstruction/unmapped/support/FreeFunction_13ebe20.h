// Source exposure: mixed (this project's unit unmapped/support/FreeFunction_13e9ed0; the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; declarations from reconstruction/unmapped/support/FreeFunction_14261c0.h, reconstruction/unmapped/support/ServiceRequest.h, reconstruction/unmapped/wrappers/JsonFieldExtractors1.h, labelled there).
// Code origin: written from the pinned image listing; the error reporting is adapted from this project's own reconstruction of 0x13e8e70 (unmapped/support/FreeFunction_13e8e70), which was not merged when this was written. The body is copied from this project's unit unmapped/support/FreeFunction_13e9ed0 (0x13e9ed0); changed: placeholder names and a record of 0xED0 bytes with a uint8_t member.
// Adapted bodies: the error reporting, from unmapped/support/FreeFunction_13e8e70.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function13ebe20, Records13ebe20, Items13ebe20, HookAllocator13ebe20, Convert13ebe20, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record13ebe20, Fields13ebe20, fields, unk00: GUESS(low) STANDIN; only the size is known
// JsonReadArray_13f1f30, Reallocate_1403b40, Grow_13f6410, LengthError_1404320: GUESS(low)
// HeapBlock: from unmapped/support/ServiceRequest.h, labelled there
// gGlobalAllocFn, gGlobalFreeFn: from unmapped/support/FreeFunction_14261c0.h, labelled there
// Size, capacityEnd, end, text: from unmapped/support/ServiceRequest.h, labelled there
// JsonFieldExtractors1JsonErrorBuf, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonReader, JsonFormatErr_13a06d0, LogConsoleEn_128c380, LogConsole_12d7c70, LogFilter_128c360, LogSinkEn_128c1a0, LogSink_12d7cb0, LogVerbosity_128c340, Text_1b01720, Text_1b01740: from unmapped/wrappers/JsonFieldExtractors1.h, labelled there
// rebind, a_count, a_memory, a_records, a_where, a_doc, a_key, a_items, a_reader, a_convert, a_out, a_quietMissing, a_quietType, items, item: GUESS(low); names chosen here
// Text_1b01760, Text_1b01780, code, doc, errBuf, errState, gLogChannel_20d5040, name: from unmapped/wrappers/JsonFieldExtractors1.h, labelled there
// a_item, a_message, a_state, result: GUESS(low); names chosen here
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <vector>
#include "FreeFunction_14261c0.h"
#include "ServiceRequest.h"
#include "../wrappers/JsonFieldExtractors1.h"

// The fields of one record; what they hold is not known.
struct Fields13ebe20
{
    // Sets the fields of a new record.
    Fields13ebe20();

    std::uint8_t unk00[0xED0];  // 000
};

// The record one array item is converted to.
struct Record13ebe20
{
    Fields13ebe20 fields;  // 000
};
static_assert(sizeof(Record13ebe20) == 0xED0, "Record13ebe20 size");

struct Records13ebe20;

// Stops with an error when the asked record count cannot be held.
[[noreturn]] void LengthError_1404320();

// Moves the records into a block with room for a_count of them.
void Reallocate_1403b40(Records13ebe20* a_records, std::size_t a_count);

// Grows the block and adds an empty record at a_where.
void Grow_13f6410(Records13ebe20* a_records, Record13ebe20* a_where);

// The converted records.
struct Records13ebe20
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record13ebe20);

    // Makes room for a_count records.
    inline void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_1404320();
            }
            Reallocate_1403b40(this, a_count);
        }
    }

    // Adds an empty record at the end.
    inline void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            ::new (static_cast<void*>(heap.end)) Record13ebe20();
            ++heap.end;
        } else {
            Grow_13f6410(this, heap.end);
        }
    }

    // Gives the last record.
    inline Record13ebe20* Back()
    { return heap.end - 1; }

    HeapBlock<Record13ebe20> heap;  // 00
};

// Converts one array item into a record and reports a failure in the state.
using Convert13ebe20 = void (*)(std::uint64_t a_item, Record13ebe20* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// An allocator that gives memory back through the global hooks when both are set.
template <class T>
struct HookAllocator13ebe20 : std::allocator<T>
{
    template <class U>
    struct rebind
    {
        using other = HookAllocator13ebe20<U>;
    };

    // Makes an allocator; it holds no state.
    HookAllocator13ebe20() = default;

    // Makes an allocator from one for another type.
    template <class U>
    inline HookAllocator13ebe20(const HookAllocator13ebe20<U>&)
    {}

    // Frees a block through the global hooks.
    inline void deallocate(T* a_memory, std::size_t)
    {
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_memory);
        }
    }
};

// The items of a JSON array.
struct Items13ebe20 : std::vector<std::uint64_t, HookAllocator13ebe20<std::uint64_t>>
{
};

// Reads the items of the named array; zero means success.
int JsonReadArray_13f1f30(void* a_doc, const char* a_key, Items13ebe20* a_items);

// Reads a named array and converts each item into a new record.
bool Function13ebe20(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13ebe20 a_convert, Records13ebe20* a_out, bool a_quietMissing, bool a_quietType);
