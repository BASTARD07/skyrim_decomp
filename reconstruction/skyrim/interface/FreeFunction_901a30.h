// Source exposure: mixed (community declarations; the executable's run-time type information and strings; the pinned image listing).
// Code origin: written from the pinned image listing; the script types are those of bsscaleform/GFxValue.h.
// Adapted bodies: FxDelegateArgs::GetHandler and FxDelegateArgs::operator[] from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/F/FxDelegateArgs.cpp (MIT); FxResponseArgs::FxResponseArgs
// follows include/RE/F/FxResponseArgs.h of the same revision. Changes: defined inside the classes, and the argument list starts its index only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::type, GFxValue::number, GFxValue::kNumber: from bsscaleform/GFxValue.h, labelled there
// GFxMovieView: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// FxResponseArgsBase, FxResponseArgsBase::GetValues, FxResponseArgs, FxResponseArgs::_values, FxResponseArgs::_index, a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FxDelegate, FxDelegate::Invoke, a_movieView, a_methodName, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// FxDelegateHandler, IMenu, IMenu::uiMovie: EXE_RTTI STANDIN; only the members the compared code uses are declared
// FxDelegateArgs, FxDelegateArgs::GetHandler, _responseID, _handler, _movieView, _args, _numArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Inventory3DManager901a30, Inventory3DManager901a30::ToggleItemZoom, Inventory3DManager901a30::zoomProgress: GUESS(low); after the community's Inventory3DManager, of which only the members used here are declared
// Inventory3DManager901a30::unk150, g_inventory3DManager32309f8, unk00, unk08, a_lhs, a_rhs, a_index: GUESS(low)
// Function901a30, Function911ac0, Function92fd90, Function944b60, a_callArgs, menu, direction, responseArgs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GFxValue.h"

class GFxMovieView;

// Whether two numbers that scripts hand over are the same value.
inline bool operator==(const GFxValue& a_lhs, const GFxValue& a_rhs)
{
    return a_lhs.type == a_rhs.type && a_lhs.number == a_rhs.number;
}

// The arguments of one call into the movie.
class FxResponseArgsBase
{
public:
    // Nothing to release.
    virtual ~FxResponseArgsBase() {}                           // 00
    virtual std::uint32_t GetValues(GFxValue** a_params) = 0;  // 01
};

// The argument list a menu hands to its movie; the first value is kept for the response data.
template <std::uint32_t SIZE>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    // The first slot counts as taken.
    FxResponseArgs() :
        _index(1)
    {}

    std::uint32_t GetValues(GFxValue** a_params) override;  // 01

    GFxValue      _values[SIZE + 1];  // 08
    std::uint32_t _index;             // 08 + 0x18 * (SIZE + 1)
};
static_assert(sizeof(FxResponseArgs<0>) == 0x28, "FxResponseArgs<0> size");

// Hands calls between the game and a movie.
class FxDelegate
{
public:
    static void Invoke(GFxMovieView* a_movieView, const char* a_methodName, FxResponseArgsBase& a_args);  // callee at 0x117a9d0
};

// The base of what answers calls from a movie.
class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(FxDelegateHandler) == 0x10, "FxDelegateHandler size");

// The base of every menu; the members after the movie are left out.
class IMenu : public FxDelegateHandler
{
public:
    GFxMovieView* uiMovie;  // 10
};
static_assert(offsetof(IMenu, uiMovie) == 0x10, "IMenu::uiMovie offset");

// What a script callback receives.
class FxDelegateArgs
{
public:
    // The object that registered the callback.
    FxDelegateHandler* GetHandler() const { return _handler; }

    // One of the values the movie handed over.
    const GFxValue& operator[](std::uint32_t a_index) const { return _args[a_index]; }

    GFxValue           _responseID;  // 00
    FxDelegateHandler* _handler;     // 18
    GFxMovieView*      _movieView;   // 20
    const GFxValue*    _args;        // 28
    std::uint32_t      _numArgs;     // 30
};
static_assert(offsetof(FxDelegateArgs, _args) == 0x28, "FxDelegateArgs::_args offset");

// The model viewer of the item menus; only what zooming reads is declared.
class Inventory3DManager901a30
{
public:
    bool ToggleItemZoom();  // callee at 0x93e2a0

    std::uint8_t unk00[0x150];  // 000
    float        unk150;        // 150
    float        zoomProgress;  // 154
};
static_assert(offsetof(Inventory3DManager901a30, zoomProgress) == 0x154, "Inventory3DManager901a30::zoomProgress offset");

extern Inventory3DManager901a30* g_inventory3DManager32309f8;  // 0x32309f8

void Function901a30(const FxDelegateArgs& a_callArgs);  // compared: 0x901a30
void Function911ac0(const FxDelegateArgs& a_callArgs);  // compared: 0x911ac0
void Function92fd90(const FxDelegateArgs& a_callArgs);  // compared: 0x92fd90
void Function944b60(const FxDelegateArgs& a_callArgs);  // compared: 0x944b60
