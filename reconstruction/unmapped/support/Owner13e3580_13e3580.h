// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner13e3580, Owner13e3580::unk28, Owner13e3580::text: GUESS(low) STANDIN; only what the constructor uses is declared
// Ownerbase13e3580, Textbase13e3580, Textview13e3580, Textview13e3580::length, Textview13e3580::data, Textview13e3580::capacity: GUESS(low) STANDIN; a counted text that points at the characters it was given
// MeasureText13e3580: GUESS(low); a function pointer at the address of the call, not defined in this repository (no unit on main declares it as a function; a leaf unit declares the same address as an integer)
// a_text: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// Not defined here; guess: returns the length of a zero-terminated text.
extern std::size_t (*MeasureText13e3580)(const char* a_text);

// guess: an empty polymorphic base of the view; its destructor is not reconstructed here.
class Textbase13e3580
{
public:
    virtual ~Textbase13e3580();  // 00
};

// A text that remembers where its characters are and how many there are.
class Textview13e3580 : public Textbase13e3580
{
public:
    // Measures the text and keeps the pointer; the length is stored twice.
    Textview13e3580(const char* a_text) :
        length(MeasureText13e3580(a_text)),
        data(a_text),
        capacity(length)
    {}

    std::size_t  length;    // 08
    const char*  data;      // 10
    std::size_t  capacity;  // 18
};

// guess: an empty polymorphic base of the class below; its destructor is not reconstructed here.
class Ownerbase13e3580
{
public:
    virtual ~Ownerbase13e3580();  // 00
};

class Owner13e3580 : public Ownerbase13e3580
{
public:
    // Builds the text view from the given text and clears the flag after it.
    Owner13e3580(const char* a_text);

    // Empty; the owner has nothing to release itself.
    virtual ~Owner13e3580() {}  // 00

    Textview13e3580 text;   // 08
    std::uint8_t    unk28;  // 28
};
static_assert(sizeof(Textview13e3580) == 0x20, "Textview13e3580 size");
