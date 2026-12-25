// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Finder6b350, RecordKey6b350, Request6b350, Find, FindByRecord, a_key, a_map, a_record, a_request, key10, key28, map, record, result, unk00, unk08: GUESS(low)
// Function125b1d0: GUESS(low); the name in the merged FreeFunction_125b1d0.h, which declares it with its own type for the same record
// Lookup_a76e60: GUESS(low); the name of the merged declaration
// Content125ac80: from Content125ac80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Content125ac80.h"

bool  Function125b1d0(Content125ac80 a_record);            // callee at 0x125b1d0
void* Lookup_a76e60(void* a_map, const void* a_key);       // callee at 0xa76e60

struct Request6b350
{
    void*          map;     // 00
    std::uint64_t  unk08;   // 08
    Content125ac80 record;  // 10
};
static_assert(offsetof(Request6b350, record) == 0x10, "Request6b350::record offset");

// The key of the finder's own table, made from a record.
struct RecordKey6b350 : public Content125ac80
{
    RecordKey6b350(const Content125ac80& a_record) : Content125ac80(a_record) {}
};

class Finder6b350
{
public:
    void* FindByRecord(RecordKey6b350 a_key);  // callee at 0xa6b3e0

    // Looks for what a request asks for, in up to three places.
    void* Find(const Request6b350& a_request);  // compared: 0xa6b350

    std::uint8_t unk00[0x10];  // 00
    std::uint8_t key10[0x18];  // 10
    std::uint8_t key28[0x18];  // 28
};
static_assert(offsetof(Finder6b350, key28) == 0x28, "Finder6b350::key28 offset");
