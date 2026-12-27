// Source exposure: mixed (the community source of an adapted body; the pinned image listing; community names, sibling names through the included headers).
// Code origin: original, from the pinned image listing; the forms follow the units named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Value1173b50::operator= repeats RefPtr11739e0::Assign of the merged unmapped/support/RefPtr11739e0.cpp, which is shaped like NiPointer::operator= (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:78, MIT).
// Value1173b50, Table1173b50: GUESS(low) STANDIN
// Find, a_key, a_value, hash, found, entry, key: GUESS(low)
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name it has in NiPointer::operator= there
// BSTHashMap, BSTScatterTableKernel, Entry, value, next, table, entries, capacity, sentinel, HashKey, RefPtr11739e0, ptr, value08, value10, AddRef, Release: from the included headers, labelled there
#pragma once

#include "../../bscore/BSTScatterTableKernel_640b30.h"
#include "RefPtr11739e0.h"

#include <cstdint>

// What the table keeps under a number. guess: the merged RefPtr11739e0 is this value; its Assign is a function of its own, and here the
// same steps are part of the compared code.
struct Value1173b50 : public RefPtr11739e0
{
    // Takes the new object before it drops the old one.
    Value1173b50& operator=(const Value1173b50& a_rhs)
    {
        if (a_rhs.ptr) {
            a_rhs.ptr->AddRef();
        }
        if (ptr) {
            ptr->Release();
        }
        ptr = a_rhs.ptr;
        value08 = a_rhs.value08;
        value10 = a_rhs.value10;
        return *this;
    }
};

// A table of those values. It adds only this lookup: the merged GetAt finds the entry first and copies its value afterwards, this
// function copies while it walks the chain.
class Table1173b50 : public BSTHashMap<std::uint32_t, Value1173b50>
{
public:
    bool Find(const std::uint32_t& a_key, Value1173b50& a_value) const;  // compared: 0x1173b50
};
static_assert(sizeof(BSTScatterTableKernel<std::uint32_t, Value1173b50>::Entry) == 0x28, "table entry size");
