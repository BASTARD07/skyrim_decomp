// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing; the destructor is left to the compiler, as in docs/cookbook-notes/7b1690-compiler-generated-derived-destructor.md; the array release is the one of the included bshavok/hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkTrackerTypeLayout: EXE_RTTI STANDIN; partial view. Declared again because the merged bshavok/hkTrackerTypeLayout.h has arrays that do not free their storage, and types the second one as pointers, while the image frees one byte per element.
// hkTrackerMember: GUESS(low) STANDIN; declared again because the hkArray of the merged bshavok/hkTrackerTypeLayout.h cannot stand beside the one included here; same layout
// type, offset, size, name, flags, members, unk28, alignment, unk3C, fullScan: GUESS(low); as the merged header names them, apart from unk28, which it calls parents
// hkTrackerTypeTreeNode: CRASHLOGGER_PDB(59818@2026.10.24); only named here
// hkReferencedObject, hkArray: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkTrackerTypeTreeNode;

// One member of a tracked class: where it lies and what type it has.
struct hkTrackerMember
{
    const hkTrackerTypeTreeNode* type;    // 00
    std::uint16_t                offset;  // 08
    std::uint16_t                size;    // 0A
    const char*                  name;    // 10
    std::uint32_t                flags;   // 18
};
static_assert(sizeof(hkTrackerMember) == 0x20, "hkTrackerMember size");

// What the memory tracker knows about the layout of one type. Partial view.
class hkTrackerTypeLayout : public hkReferencedObject
{
public:
    // Defined in the .cpp only so that the compiler emits the table and the destructor.
    hkTrackerTypeLayout();

    // Destroys the members and the base part; the deleting destructor at 0xac4560 calls it.
    ~hkTrackerTypeLayout() override = default;  // compared: 0xac40f0

    const hkTrackerTypeTreeNode* type;       // 10
    hkArray<hkTrackerMember>     members;    // 18
    hkArray<std::uint8_t>        unk28;      // 28
    std::uint8_t                 alignment;  // 38
    std::uint16_t                size;       // 3A
    std::uint16_t                unk3C;      // 3C
    bool                         fullScan;   // 3E
};
static_assert(offsetof(hkTrackerTypeLayout, members) == 0x18, "hkTrackerTypeLayout::members offset");
static_assert(offsetof(hkTrackerTypeLayout, unk28) == 0x28, "hkTrackerTypeLayout::unk28 offset");
static_assert(sizeof(hkTrackerTypeLayout) == 0x40, "the size the deleting destructor frees");
