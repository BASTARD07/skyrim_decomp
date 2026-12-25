// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13f9000, Record13f9000, Request13f9000, Address13f9000, AddressFields13f9000, Entry13f9000, fields, record, List13f9000, Text13f9000, request, address, list5F50, listA350, unkAC70, name, host, begin, end, capacity, length, inlineText, count, inlineItems and the unk and text members, text058, text0B8, text4D8, text560, text5A0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// A text that lies in memory of its own once it no longer fits into the object.
template <std::size_t Room>
struct Text13f9000
{
    char*       begin;             // 00
    char*       end;               // 08
    char*       capacity;          // 10
    std::size_t length;            // 18
    char        inlineText[Room];  // 20
};

struct Request13f9000
{
    Request13f9000();  // callee at 0x1353c00

    Text13f9000<0x28> name;            // 0000
    std::uint64_t   unk0048;         // 0048
    std::uint64_t   unk0050;         // 0050
    std::uint32_t   unk0058;         // 0058
    std::uint64_t   unk0060[4];      // 0060
    std::uint64_t   unk0080[0xB25];  // 0080; more texts of this kind and values not told apart
};
static_assert(sizeof(Request13f9000) == 0x59A8, "Request13f9000 size");

struct AddressFields13f9000
{
    AddressFields13f9000();  // callee at 0x134ddb0

    Text13f9000<0x28>  host;            // 000
    std::uint64_t    unk048;          // 048
    std::uint64_t    unk050;          // 050
    Text13f9000<0x40>  text058;         // 058
    Text13f9000<0x400> text0B8;         // 0B8
    Text13f9000<0x68>  text4D8;         // 4D8
    Text13f9000<0x10>  text560;         // 560
    std::uint64_t    unk590;          // 590
    std::uint64_t    unk598;          // 598
    char             text5A0[8];      // 5A0
};
static_assert(sizeof(AddressFields13f9000) == 0x5A8, "AddressFields13f9000 size");

// The address on its own; it has no constructor, so building it with () clears it first.
struct Address13f9000
{
    AddressFields13f9000 fields;  // 000
};

// A list that keeps its first items inside itself.
template <std::size_t Room>
struct List13f9000
{
    List13f9000() : begin(), end(), capacity(), count(0) {}

    void*         begin;                                   // 00
    void*         end;                                     // 08
    void*         capacity;                                // 10
    std::size_t   count;                                   // 18
    std::uint64_t inlineItems[Room / sizeof(std::uint64_t)];  // 20
};

struct Record13f9000
{
    Record13f9000() : request(), address(), unkAC70(0) {}

    Request13f9000      request;    // 0000
    Address13f9000      address;    // 59A8
    List13f9000<0x43E0> list5F50;   // 5F50
    List13f9000<0x900>  listA350;   // A350
    std::uint64_t     unkAC70;    // AC70
};
static_assert(offsetof(Record13f9000, address) == 0x59A8, "Record13f9000::address offset");
static_assert(offsetof(Record13f9000, listA350) == 0xA350, "Record13f9000::listA350 offset");
static_assert(sizeof(Record13f9000) == 0xAC78, "Record13f9000 size");

// The record as a list keeps it; it has no constructor either.
struct Entry13f9000
{
    Record13f9000 record;  // 0000
};

void Function13f9000(void* a_allocator, Entry13f9000* a_place);  // compared: 0x13f9000
