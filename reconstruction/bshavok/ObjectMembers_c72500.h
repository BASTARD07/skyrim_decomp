// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectMembers_c72500, FirstMember, IsMember, NextMember, GetMember, GetMemberName, IsTuple, IsArray, kFirstArrayType, kFirstTupleType, a_index, a_member, g_nullMemberFormat, g_openMemberFormat, g_openArrayFormat, g_tupleTag: GUESS(low)
// HasXmlMemberValue: GUESS(low); as in the merged unmapped/support/FreeFunction_c6fe10.h, whose view of the member is a class of its own
// g_elementTags, g_closeTagFormat: GUESS(low); as in the merged bshavok/XmlArrayWriter_c71ce0.h, which declares another hkOstream
// g_elementsName: GUESS(low); as in the merged bshavok/hkArrayStreamWriter_ab6960.h
// XmlTagfileWriter_c72160, XmlValueWriter_c6ffb0, DataObject_c70790, Objc70340, Arrayc70340, Streamc70340, hkOstream: from the included headers, labelled there
#pragma once

#include "unmapped/support/Objc70340.h"

// The walk over the members of a data object. A view of its own, because the merged DataObject_c70790 does not declare these functions.
class ObjectMembers_c72500 : public DataObject_c70790
{
public:
    int         FirstMember() const;                  // callee at 0xc5ae40
    int         IsMember(int a_index) const;          // callee at 0xc5ae50
    int         NextMember(int a_index) const;        // callee at 0xc5ae60
    Objc70340   GetMember(int a_index) const;         // callee at 0xc5ae70
    const char* GetMemberName(int a_index) const;     // callee at 0xc5aea0
};

// The type numbers from here on stand for several elements: first the arrays, then the tuples.
constexpr int kFirstArrayType = 0x10;
constexpr int kFirstTupleType = 0x20;

inline bool IsTuple(const Objc70340& a_member) { return a_member.GetType() >= kFirstTupleType; }
// Also true for a tuple.
inline bool IsArray(const Objc70340& a_member) { return a_member.GetType() >= kFirstArrayType; }

// Whether a member is worth writing.
int HasXmlMemberValue(const Objc70340& a_member);  // callee at 0xc6fe10

extern const char* const g_elementTags[12];     // data at 0x20c8b60, by type number
extern const char        g_nullMemberFormat[];  // data at 0x1a19100, with the indentation and the name
extern const char        g_openMemberFormat[];  // data at 0x1a19118, with the indentation, the tag and the name
extern const char        g_openArrayFormat[];   // data at 0x1a190e0, as before and the number of elements
extern const char        g_closeTagFormat[];    // data at 0x1a190d8, with the tag
extern const char        g_tupleTag[];          // data at 0x1a18f4c
extern const char        g_elementsName[];      // data at 0x19bb300, the tag of an array

// noinline: the image calls this instance at 0xc70340, compared in unmapped/support/Objc70340.cpp
extern template void XmlValueWriter_c6ffb0<Objc70340>::WriteValue(const Objc70340&, Streamc70340&);
