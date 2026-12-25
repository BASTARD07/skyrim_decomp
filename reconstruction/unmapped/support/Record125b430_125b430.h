// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Record125b430, FromText, SetText, Function125b090, a_flags, a_kind, a_text, a_value, kKindText, kMostHashed: GUESS(low)
// Function125bbe0: from FreeFunction_125bbe0.h, labelled there
// Content125ac80: from Content125ac80.h, labelled there
#pragma once

#include <cstdint>

#include "Content125ac80.h"
#include "FreeFunction_125bbe0.h"

std::uint64_t Function125b090(const char* a_text);  // callee at 0x125b090

// The record with two more ways to fill it.
class Record125b430 : public Content125ac80
{
public:
    // Keeps the text as it is.
    Record125b430(int a_kind, std::uint32_t a_flags, const char* a_text) { Function125b7a0(a_kind, a_flags, a_text); }
    // Takes the text apart.
    explicit Record125b430(const char* a_text) { SetText(a_text); }
    Record125b430(int a_kind, std::uint32_t a_flags, std::uint64_t a_value);  // callee at 0x125b5f0

    void SetText(const char* a_text);  // callee at 0x125ad40

    // Makes a record from a text.
    static Record125b430 FromText(const char* a_text);  // compared: 0x125b430
};
