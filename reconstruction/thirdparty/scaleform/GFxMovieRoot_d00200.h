// Source exposure: mixed (the pinned image listing; through the included header: CrashLogger PDB names, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot_d00200: STANDIN GUESS(low); the class GFxMovieRoot, partial view. The merged GFxMovieRoot_d51eb0.h has another one, with a script value that cannot be created or turned into a string
// Invoke, FindRegisteredMethod, CallMethodFormatted, timeline, returnValues, registeredMethods, unk000, unk060, unk24B0: GUESS(low); CallMethodFormatted and timeline as in GFxMovieRoot_d51eb0.h
// RegisteredMethodd00200, Sprited00200, GetEnvironment, CallInSprite: GUESS(low) STANDIN; CallInSprite as in GFxSprite_d62fb0.h
// ReturnValuesd00200, StringArrayd00200, ResetReturnValues, TakeReturnValue, Resize, data, size, capacity, defaultValue, strings, count, unk00: GUESS(low) STANDIN
// a_method, a_format, a_name, a_target, a_result, a_arguments, a_sprite, a_newSize, index, newSize: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B: GUESS(low)
// Environmentd85f20, Stringd85f20, GASValuecf69d0: from Environmentd85f20.h and the header it includes, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "Environmentd85f20.h"

// A method that the game has registered under a name. Declared only.
struct RegisteredMethodd00200;

// The sprite of a level. Partial view: the slots after the last one are left out.
class Sprited00200
{
public:
    virtual void Slot00();                         // 00
    virtual void Slot01();                         // 01
    virtual void Slot02();                         // 02
    virtual void Slot03();                         // 03
    virtual void Slot04();                         // 04
    virtual void Slot05();                         // 05
    virtual void Slot06();                         // 06
    virtual void Slot07();                         // 07
    virtual void Slot08();                         // 08
    virtual void Slot09();                         // 09
    virtual void Slot0A();                         // 0A
    virtual void Slot0B();                         // 0B
    virtual void Slot0C();                         // 0C
    virtual void Slot0D();                         // 0D
    virtual void Slot0E();                         // 0E
    virtual void Slot0F();                         // 0F
    virtual void Slot10();                         // 10
    virtual void Slot11();                         // 11
    virtual void Slot12();                         // 12
    virtual void Slot13();                         // 13
    virtual void Slot14();                         // 14
    virtual void Slot15();                         // 15
    virtual void Slot16();                         // 16
    virtual void Slot17();                         // 17
    virtual void Slot18();                         // 18
    virtual void Slot19();                         // 19
    virtual void Slot1A();                         // 1A
    virtual void Slot1B();                         // 1B
    virtual Environmentd85f20* GetEnvironment();  // 1C

    // Calls a method with the sprite as its object.
    static bool CallInSprite(Sprited00200* a_sprite, const char* a_method, GASValuecf69d0* a_result, const char* a_format, char* a_arguments);  // callee at 0xd62fb0
};

struct StringArrayd00200
{
    void Resize(std::size_t a_newSize);  // callee at 0xd007c0, compared as Functiond007c0

    Stringd85f20* data;          // 00
    std::size_t   size;          // 08
    std::size_t   capacity;      // 10
    Stringd85f20  defaultValue;  // 18
};
static_assert(sizeof(StringArrayd00200) == 0x20, "StringArrayd00200 size");

// Keeps the strings that calls have returned, so that the game can go on using their text.
struct ReturnValuesd00200
{
    std::uint8_t      unk00[0x10];  // 00
    StringArrayd00200 strings;      // 10
    std::uint32_t     count;        // 30
};
static_assert(offsetof(ReturnValuesd00200, count) == 0x30, "ReturnValuesd00200::count offset");

// A running movie.
class GFxMovieRoot_d00200
{
public:
    // Calls a method of the movie with arguments described by a format; returns the result as text, or null when the call failed.
    const char* Invoke(const char* a_method, const char* a_format, ...);  // compared: 0xd00200

    RegisteredMethodd00200* FindRegisteredMethod(const char* a_name);  // callee at 0xd50f80, compared as Functiond50f80
    bool CallMethodFormatted(const char* a_name, RegisteredMethodd00200* a_target, GASValuecf69d0* a_result, const char* a_format, char* a_arguments);  // callee at 0xd4b2e0

    // Lets the next returned string take the first place again.
    void ResetReturnValues() { returnValues->count = 0; }

    // Takes a place for one more returned string and gives its index.
    std::uint32_t TakeReturnValue()
    {
        const std::uint32_t index = returnValues->count++;
        if (returnValues->strings.size < returnValues->count) {
            const std::uint32_t newSize = returnValues->count;
            returnValues->strings.Resize(newSize < 1 ? 1 : newSize);
        }
        return index;
    }

    std::uint64_t       unk000[0xB];        // 0000
    Sprited00200*       timeline;           // 0058
    std::uint64_t       unk060[0x489];      // 0060
    ReturnValuesd00200* returnValues;       // 24A8
    std::uint64_t       unk24B0[4];         // 24B0
    void*               registeredMethods;  // 24D0, a table that FindRegisteredMethod searches
};
static_assert(offsetof(GFxMovieRoot_d00200, timeline) == 0x58, "GFxMovieRoot_d00200::timeline offset");
static_assert(offsetof(GFxMovieRoot_d00200, returnValues) == 0x24A8, "GFxMovieRoot_d00200::returnValues offset");
static_assert(offsetof(GFxMovieRoot_d00200, registeredMethods) == 0x24D0, "GFxMovieRoot_d00200::registeredMethods offset");
