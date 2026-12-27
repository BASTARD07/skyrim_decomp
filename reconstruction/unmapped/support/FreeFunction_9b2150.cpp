// Source exposure: binary-analysis (the pinned image listing; this project's BSTScatterTable header).
// Code origin: adapted from this project's reconstruction of 0x9f6180 (unmapped/support/FreeFunction_9f6180) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9b2150 Function9b2150
// 0x9b1ff0 Function9b1ff0
// 0x11f82d0 Function11f82d0
// Labels: FreeFunction_9b2150.h.
// Adapted bodies: 0x9f6180 (reconstruction/unmapped/support/FreeFunction_9f6180.cpp).
#include "FreeFunction_9b2150.h"

// 0x9b2150
// Drops the reference stored under a name.
bool Function9b2150(RefTable<BSFixedString, CountedObject_9b2150>* a_table, const BSFixedString& a_key)
{
    return EraseByKey(*a_table, a_key);
}

// 0x9b1ff0
// Drops the reference stored under a number.
bool Function9b1ff0(RefTable<std::uint32_t, CountedObject_9b2150>* a_table, const std::uint32_t& a_key)
{
    return EraseByKey(*a_table, a_key);
}

// 0x11f82d0
// Drops the reference stored under a wide number.
bool Function11f82d0(RefTable<std::uint64_t, CountedObject_11f82d0>* a_table, const std::uint64_t& a_key)
{
    return EraseByKey(*a_table, a_key);
}
