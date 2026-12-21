// Source exposure: mixed (community declarations through ngdecl.py and member lines of the community headers; the pinned image listing and its RTTI; a function size from the CrashLogger PDB, no names).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// InventoryMenu, IMenu, FxResponseArgs, FxResponseArgsBase, GFxValue: EXE_RTTI STANDIN
// FxResponseArgs::Add, IMenu::uiMovie, InventoryMenu::bottomBar, InventoryMenu::itemCard, InventoryMenu::itemList, FxDelegate::Invoke, FxResponseArgs::_values, GFxMovieView: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BottomBar, BottomBar::obj: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryMenu::SendBottomBar, FxResponseArgs::_size, FxResponseArgs::unk08, GFxValue::unk00, GFxValue::operator=, Function966d10, kBottomBarMethodName196f600, IMenu::unk08, IMenu::unk18, ItemCard, ItemList: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieView;
struct ItemCard;
struct ItemList;

// Scaleform value cell: a copyable 0x18 byte record with out-of-line construction, copy and destruction.
class GFxValue
{
public:
    GFxValue();
    ~GFxValue();
    GFxValue& operator=(const GFxValue& a_rhs);

    void* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

struct BottomBar
{
    GFxValue obj;  // 00
};

class FxResponseArgsBase
{
public:
    virtual ~FxResponseArgsBase() {}  // 00
};

// The argument list the menu hands to the movie: slot 0 holds the response data, further slots hold the added values.
template <std::uint32_t SIZE>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    FxResponseArgs()
    {
        _size = 1;
    }

    void Add(const GFxValue& a_value)
    {
        if (_size <= SIZE) {
            _values[_size++] = a_value;
        }
    }

    GFxValue _values[SIZE + 1];  // 08
    std::uint32_t _size;  // 08 + 0x18 * (SIZE + 1)
};

namespace FxDelegate
{
    void Invoke(GFxMovieView* a_movieView, const char* a_methodName, FxResponseArgsBase& a_args);
}

// Callee at 0x966d10, takes the bottom bar.
void Function966d10(BottomBar* a_bar);

extern const char kBottomBarMethodName196f600[];

class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint64_t unk08;  // 08
    GFxMovieView* uiMovie;  // 10
    std::uint8_t unk18[0x18];  // 18
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class InventoryMenu : public IMenu
{
public:
    void SendBottomBar();  // compared: 0x9451e0

    std::uint8_t unk30[0x18];  // 30
    ItemList* itemList;  // 48
    ItemCard* itemCard;  // 50
    BottomBar* bottomBar;  // 58
};
static_assert(offsetof(InventoryMenu, uiMovie) == 0x10, "uiMovie offset");
static_assert(offsetof(InventoryMenu, bottomBar) == 0x58, "bottomBar offset");
