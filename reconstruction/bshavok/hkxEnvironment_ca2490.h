// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling names through the merged string headers; through hkxEnvironment_ca28a0.h and hkArray.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; HasSeparator is a copy of FieldQueries::HasSeparator_ca2a70 in leaves/FieldQueries.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkxEnvironment_ca2490: EXE_RTTI STANDIN; hkxEnvironment, whose merged declaration does not have this function; that it belongs to the class is a guess
// hkStringBuf, operator+=: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// Clear: GUESS(low); as in the merged hkStringBuf_aadce0.cpp
// appendPrintf: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged hkTrackerLayoutCalculator_ac2dd0.h
// m_string, m_storage: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged hkStringBuf_aad370.h
// Functionca2490, HasSeparator, g_quote1a1b2d8, g_format1a1b2e0, g_separator1a1b2f0, a_text, a_format, i, name, value, nameQuote, valueQuote: GUESS(low)
// hkxEnvironment, variables, variableCount, text00, text08, textWithoutFlag, hkArray: from bshavok/hkxEnvironment_ca28a0.h and bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkxEnvironment_ca28a0.h"

// A text that can be changed. Declared again because no merged hkStringBuf has all three functions called here.
class hkStringBuf
{
public:
    void         Clear();                                  // callee at 0xaadce0
    void         appendPrintf(const char* a_format, ...);  // callee at 0xaade60
    hkStringBuf& operator+=(const char* a_text);           // callee at 0xaadff0

    hkArray<char> m_string;        // 00
    char          m_storage[128];  // 10
};
static_assert(sizeof(hkStringBuf) == 0x90, "hkStringBuf size");

// The texts of the listing: the mark around a text with a separator in it, the format of one variable, and the text between two variables.
extern const char g_quote1a1b2d8[];
extern const char g_format1a1b2e0[];
extern const char g_separator1a1b2f0[];

class hkxEnvironment_ca2490 : public hkxEnvironment
{
public:
    void Functionca2490(hkStringBuf& a_text) const;  // compared: 0xca2490
};
