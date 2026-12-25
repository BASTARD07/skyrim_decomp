// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NodeFinder, Namea6b3e0, Nodea6b3e0, Nodesa6b3e0, Find, FindByName, Finda76d00, GetFirstParent, a_name, a_nodes, a_text, first, node, parents, parentCount, second, unk00, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Text with two parts; only its size is known here.
struct Namea6b3e0
{
    Namea6b3e0(const Namea6b3e0& a_name);  // callee at 0x584b00
    ~Namea6b3e0();                         // callee at 0x125ad10

    std::uint64_t unk00[4];  // 00
};

struct Nodea6b3e0
{
    // Gives the name of the first parent; there must be one.
    const char* GetFirstParent() const { return parents[0]; }

    std::uint8_t       unk00[0x30];  // 00
    const char* const* parents;      // 30
    std::uint64_t      unk38;        // 38
    std::uint32_t      parentCount;  // 40
};
static_assert(offsetof(Nodea6b3e0, parentCount) == 0x40, "Nodea6b3e0::parentCount offset");

struct Nodesa6b3e0
{
    std::uint64_t unk00[3];  // 00
};

Nodea6b3e0* Finda76d00(Namea6b3e0 a_name, const Nodesa6b3e0& a_nodes);    // callee at 0xa76d00
Nodea6b3e0* FindByName(const char* a_text, const Nodesa6b3e0& a_nodes);  // callee at 0xa76ee0

class NodeFinder
{
public:
    // Finds the node for a name, or the first parent of that node.
    Nodea6b3e0* Find(Namea6b3e0 a_name) const;  // compared: 0xa6b3e0

    std::uint64_t unk00[2];  // 00
    Nodesa6b3e0   first;     // 10
    Nodesa6b3e0   second;    // 28
};
static_assert(offsetof(NodeFinder, second) == 0x28, "NodeFinder::second offset");
