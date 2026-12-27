// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: declarations follow the cited sibling; the layouts are those of reconstruction/bshavok/hkTrackerTypeLayout.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// getLayout, calcMembers, _calcMemberNames, baseName, namesOffset, TYPE_POINTER, TYPE_REFERENCE, TYPE_CLASS_TEMPLATE, TYPE_NAMED, TYPE_CLASS, TYPE_ARRAY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// append: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_string, m_storage: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged hkStringBuf_aad370.h
// ChompEnd, Printf, AppendTo, AppendMemberName, hkTrackerLayoutCalculator_ac2dd0, a_type, a_size, a_text, a_length, a_format, a_count, a_chars, a_offsets, a_name, a_index, a_baseName: GUESS(low)
// hkStringBuf: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// hkTrackerTypeLayout, hkTrackerLayoutCalculator, hkTrackerMember, hkTrackerArray, SizeOf, ExpandOne: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkArray_bb1150.h"
#include "hkTrackerTypeLayout.h"

// A partial view of a text that can be changed, with the layout of the merged hkStringBuf. The merged
// hkStringBuf_aad370.h does not declare ChompEnd, Printf or AppendTo, which the name walk calls.
class hkStringBuf
{
public:
    void ChompEnd(std::int32_t a_count);                           // callee at 0xaae210
    void append(const char* a_text, std::int32_t a_length);        // callee at 0xaae3a0
    void Printf(const char* a_format, ...);                        // callee at 0xaade60
    // Puts the text behind the characters and its start into the offsets.
    void AppendTo(hkArray<char>& a_chars, hkArray<std::int32_t>& a_offsets) const;  // callee at 0xac45e0

    hkArray<char> m_string;        // 00
    char          m_storage[128];  // 10
};
static_assert(sizeof(hkStringBuf) == 0x90, "hkStringBuf size");

// Adds the name of a member, or its number when it has none, to a name path.
void AppendMemberName(const char* a_name, std::int32_t a_index, hkStringBuf& a_baseName);  // callee at 0xac46b0, merged as Functionac46b0

extern const char g_name19bffd8[];
extern const char g_name19bf190[];
extern const char g_name19bffdc[];

// The calculator with the two walks over the parts of a type.
class hkTrackerLayoutCalculator_ac2dd0 : public hkTrackerLayoutCalculator
{
public:
    // The kinds of type node that the walks tell apart.
    static constexpr std::int32_t TYPE_POINTER = 1;
    static constexpr std::int32_t TYPE_REFERENCE = 2;
    static constexpr std::int32_t TYPE_CLASS_TEMPLATE = 3;
    static constexpr std::int32_t TYPE_NAMED = 16;
    static constexpr std::int32_t TYPE_CLASS = 18;
    static constexpr std::int32_t TYPE_ARRAY = 19;

    const hkTrackerTypeLayout* getLayout(const hkTrackerTypeTreeNode* a_type);  // callee at 0xac2720

    // Lists the members of a type that hold pointers or are of unknown make, with their places in the whole object.
    void calcMembers(const hkTrackerTypeTreeNode* type, std::size_t size, hkTrackerArray<hkTrackerMember>& membersOut,
        std::int32_t baseIndex, std::int32_t flags);  // compared: 0xac2dd0

    // Writes one name path for every member that calcMembers lists, in the same order.
    void _calcMemberNames(const hkTrackerTypeTreeNode* type, hkStringBuf& baseName, hkArray<char>& buffer,
        hkArray<std::int32_t>& namesOffset);  // compared: 0xac3ee0
};
