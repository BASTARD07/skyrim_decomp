// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling decompilations, only as names and places the origin check reports; the pinned image listing).
// Code origin: declarations; the text accessor is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:736 resembles GFxValue::GetString (found by the origin check after drafting; not opened; nothing was copied from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_a_o2.cpp:749 resembles GFxValue::GetString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b50000_1_o2.cpp:27 resembles GFxValue::IsManagedValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// _args, _handler, _movieView, _numArgs, _objectInterface, _responseID, _type, _value, FxDelegateArgs, FxDelegateHandler, GetString, GFxMovieView, GFxValue, IsManagedValue, kManagedBit, managedString, number, string, ValueUnion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C: GUESS(low)
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::ObjectInterface, GFxValue::ObjectInterface::_movieRoot, a_data, a_movieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GFxValue::ObjectInterface::SetDisplayMatrix, GFxValue::ObjectInterface::ResolveCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxASCharacter, GFxMovieRoot, GMatrix2D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_matrix: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class FxDelegateHandler;
class GFxASCharacter;
class GFxMovieRoot;
class GFxMovieView;
class GMatrix2D;

// A value handed over by a movie: a number or a text.
class GFxValue
{
public:
    // What gives access to the object behind a value.
    class ObjectInterface
    {
    public:
        // Gives the character a value stands for a new transform.
        bool SetDisplayMatrix(void* a_data, const GMatrix2D& a_matrix);  // compared: 0xcf7f70

        // Finds the display character a value's data stands for, or null.
        static GFxASCharacter* ResolveCharacter(void* a_data, GFxMovieRoot* a_movieRoot);

        GFxMovieRoot* _movieRoot;  // 00
    };

    static constexpr std::uint32_t kManagedBit = 6;

    union ValueUnion
    {
        double             number;
        const char*        string;
        const char* const* managedString;
    };

    GFxValue& operator=(const GFxValue& a_rhs);  // callee at 0x5759c0

    // Whether the value holds a counted reference to an object of the movie.
    bool IsManagedValue() const { return ((_type >> kManagedBit) & 1) != 0; }
    // The text; a value with a counted reference reaches it through that object.
    const char* GetString() const { return IsManagedValue() ? *_value.managedString : _value.string; }

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    std::uint32_t    unk0C;             // 0C
    ValueUnion       _value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class FxDelegateArgs
{
public:
    GFxValue           _responseID;  // 00
    FxDelegateHandler* _handler;     // 18
    GFxMovieView*      _movieView;   // 20
    const GFxValue*    _args;        // 28
    std::uint32_t      _numArgs;     // 30
};
static_assert(offsetof(FxDelegateArgs, _args) == 0x28, "FxDelegateArgs::_args offset");
