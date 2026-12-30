// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the text headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Request12f8cf0, MovableText12f8cf0, Text1259ff0_12f8cf0, Options12f8cf0, Connection12f9430, OptionalNumber12f9430, Numbers12f9430, Text12f9430, NoState12f9430: GUESS(low) STANDIN; views of the block that Settings_12fc810 in FreeFunction_12fc810.h and Request1291210 in FreeFunction_1291210.h describe in part
// Append, unk00, unk0000 to unk1888, length, text, value, hasValue, count, items, certificateName, openSystemStore, a_text, a_count, a_other, a_source, a_options, a_nodes, a_flag, a_size, connection, noState, options, nodes: GUESS(low)
// FixedText1259dd0, FixedText125a110, FixedText1259ee0: from the headers in unmapped/buffers, labelled there; Set12ff310: from std/StdSetNodes12ff310.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "std/StdSetNodes12ff310.h"
#include "unmapped/buffers/FixedText1259dd0.h"
#include "unmapped/buffers/FixedText1259ee0.h"
#include "unmapped/buffers/FixedText125a110.h"

// Text with room for 159 characters; the merged FixedText1259ff0 has the same append function, but its constructor also sets the first word.
struct Text1259ff0_12f8cf0
{
    void Append(const char* a_text, std::uint64_t a_count);  // callee at 0x1259ff0

    std::uint64_t unk00;       // 00
    std::uint64_t length;      // 08
    char          text[0xA0];  // 10
};
static_assert(sizeof(Text1259ff0_12f8cf0) == 0xB0, "Text1259ff0_12f8cf0 size");

// One of the fixed texts with a constructor that empties it and one that takes the text of another over.
// NOTE: neither sets the first word.
template <class Text>
struct MovableText12f8cf0 : Text
{
    MovableText12f8cf0()
    {
        this->length = 0;
        this->text[0] = 0;
    }

    MovableText12f8cf0(MovableText12f8cf0&& a_other) noexcept :
        MovableText12f8cf0()
    {
        this->Append(a_other.text, a_other.length);
        a_other.length = 0;
        a_other.text[0] = 0;
    }
};

// A number that may be missing.
struct OptionalNumber12f9430
{
    std::uint64_t value;     // 00
    bool          hasValue;  // 08
};

// Up to 32 numbers.
struct Numbers12f9430
{
    std::uint64_t count;      // 00
    std::uint64_t items[32];  // 08
};

// Text with room for a_size characters and the end mark; only its place is used here.
template <std::size_t a_size>
struct Text12f9430
{
    std::uint64_t unk00;         // 00
    std::uint64_t length;        // 08
    char          text[a_size];  // 10
};

// The larger part of the options, which has a copy function of its own.
struct Connection12f9430
{
    // noexcept: the exception data of the image marks 0x12f9430 as a function that cannot throw.
    Connection12f9430(const Connection12f9430& a_other) noexcept;  // callee at 0x12f9430

    OptionalNumber12f9430 unk0000;          // 0000
    OptionalNumber12f9430 unk0010;          // 0010
    std::uint32_t         unk0020;          // 0020
    bool                  unk0024;          // 0024
    std::uint32_t         unk0028;          // 0028
    Numbers12f9430        unk0030;          // 0030
    std::uint32_t         unk0138;          // 0138
    std::uint64_t         unk0140;          // 0140
    std::uint32_t         unk0148;          // 0148
    std::uint64_t         unk0150;          // 0150
    Text12f9430<0x100>    unk0158;          // 0158
    Text12f9430<0x800>    unk0268;          // 0268
    Text12f9430<0x800>    unk0A78;          // 0A78
    Text12f9430<0x80>     certificateName;  // 1288
    bool                  openSystemStore;  // 1318
    Text12f9430<0x100>    unk1320;          // 1320
    std::uint64_t         unk1430[6];       // 1430
};
static_assert(offsetof(Connection12f9430, unk0268) == 0x268, "Connection12f9430::unk0268 offset");
static_assert(offsetof(Connection12f9430, certificateName) == 0x1288, "Connection12f9430::certificateName offset");
static_assert(sizeof(Connection12f9430) == 0x1460, "Connection12f9430 size");

// guess: a member without data; its byte is the only one of the options that a copy leaves out.
struct NoState12f9430
{};

// What a request can be told beside its texts.
struct Options12f8cf0
{
    ~Options12f8cf0();  // callee at 0x1259750

    std::uint32_t     unk0000;     // 0000
    bool              unk0004;     // 0004
    std::uint32_t     unk0008;     // 0008
    std::uint32_t     unk000C;     // 000C
    Connection12f9430 connection;  // 0010
    NoState12f9430    noState;     // 1470
    bool              unk1471;     // 1471
    bool              unk1472;     // 1472
    bool              unk1473;     // 1473
    bool              unk1474;     // 1474
};
static_assert(offsetof(Options12f8cf0, unk1471) == 0x1471, "Options12f8cf0::unk1471 offset");
static_assert(sizeof(Options12f8cf0) == 0x1478, "Options12f8cf0 size");

// The request that 0x12fe2d0 sends.
struct Request12f8cf0
{
    // Takes the texts of another request over, with other options and with a set of nodes that is taken over too.
    Request12f8cf0(Request12f8cf0&& a_source, const Options12f8cf0& a_options, Set12ff310&& a_nodes, bool a_flag);  // compared: 0x12f8cf0

    MovableText12f8cf0<FixedText1259dd0>    unk0000;  // 0000
    MovableText12f8cf0<FixedText125a110>    unk0110;  // 0110
    std::uint32_t                           unk01E8;  // 01E8
    MovableText12f8cf0<FixedText125a110>    unk01F0;  // 01F0
    std::uint32_t                           unk02C8;  // 02C8
    MovableText12f8cf0<Text1259ff0_12f8cf0> unk02D0;  // 02D0
    MovableText12f8cf0<FixedText1259ee0>    unk0380;  // 0380
    bool                                    unk03F8;  // 03F8
    Options12f8cf0                          options;  // 0400
    Set12ff310                              nodes;    // 1878
    bool                                    unk1888;  // 1888
};
static_assert(offsetof(Request12f8cf0, options) == 0x400, "Request12f8cf0::options offset");
static_assert(offsetof(Request12f8cf0, nodes) == 0x1878, "Request12f8cf0::nodes offset");
static_assert(sizeof(Request12f8cf0) == 0x1890, "Request12f8cf0 size");
