// Source exposure: mixed (sibling sources, named by the origin check only; community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the GFxValue constructors, after CommonLibSSE-NG (MIT) src/RE/G/GFxValue.cpp:462; GFxValue::~GFxValue and GFxValue::IsManaged, after the merged bsscaleform/GFxValue.h; the GArray and FxResponseArgsList helpers, after RaceSexMenu_96af50.h of this project, which is not on main; the constructor is also the one of the merged unmapped/support/Owner9725e0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_a_o2.cpp:196 resembles GFxValue::GFxValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// GMemoryHeap, g_globalHeap: from bsscaleform/GMemoryHeap.h, labelled there
// InventoryMenu, IMenu, IMenu::uiMovie, GFxMovieView, FxDelegate, FxDelegate::Invoke, a_movieView, a_methodName, a_args, FxResponseArgsBase, FxResponseArgsBase::GetValues, a_params, FxResponseArgsList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::ObjectRelease, a_value, GFxValue::ValueType, kNull, kBoolean, kNumber, kString, GFxValue::ValueUnion, obj, number, boolean, string, GFxValue::_objectInterface, GFxValue::_type, GFxValue::_value, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting, Setting::Data, Setting::Data::s, Setting::data, Setting::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArray, GArrayDataBase::data, GArrayDataBase::size, GArray::PushBack: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one class here, several layers there
// InventoryMenu::Function945050, DestructItems, a_items, GArray::capacity, Function9404e0, FxResponseArgsList::values, FxResponseArgsList::Add, GFxValue::IsManaged, kManagedShift, a_object, a_data, a_count, a_unk1, a_unk2, g_textSetting20ad758, g_methodName196f5b8, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GMemoryHeap.h"

class GFxMovieView;

// A script value; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectRelease(GFxValue* a_value, void* a_object);  // callee at 0xcf6890
    };

    enum class ValueType : std::uint32_t
    {
        kNull = 1,
        kBoolean = 2,
        kNumber = 3,
        kString = 4
    };

    static constexpr std::uint32_t kManagedShift = 6;

    union ValueUnion
    {
        void*       obj;
        double      number;
        bool        boolean;
        const char* string;
    };

    // Starts as the null value.
    GFxValue(std::nullptr_t) : _objectInterface(nullptr), _type(ValueType::kNull) { _value.string = nullptr; }
    // Starts as a number.
    GFxValue(double a_rhs) : _objectInterface(nullptr), _type(ValueType::kNumber) { _value.number = a_rhs; }
    // Starts as a truth value.
    GFxValue(bool a_rhs) : _objectInterface(nullptr), _type(ValueType::kBoolean) { _value.boolean = a_rhs; }
    // Starts as a text; the characters are not copied.
    GFxValue(const char* a_rhs) : _objectInterface(nullptr), _type(ValueType::kString) { _value.string = a_rhs; }
    // Gives a managed object back.
    ~GFxValue()
    {
        if (IsManaged()) {
            _objectInterface->ObjectRelease(this, _value.obj);
            _objectInterface = nullptr;
        }
    }

    // Whether the value refers to an object of the movie.
    bool IsManaged() const { return ((static_cast<std::uint32_t>(_type) >> kManagedShift) & 1) != 0; }

    ObjectInterface* _objectInterface;  // 00
    ValueType        _type;             // 08
    std::uint32_t    unk0C;             // 0C
    ValueUnion       _value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

// Ends the life of the items in a block (callee at 0x905220).
template <class T>
void DestructItems(T* a_items, std::uint64_t a_count);

// A growing array on the Scaleform heap.
template <class T>
class GArray
{
public:
    // Starts empty.
    GArray() : data(nullptr), size(0), capacity(0) {}
    // Destroys the elements and frees the storage.
    ~GArray()
    {
        DestructItems(data, size);
        g_globalHeap->Free(data);
    }

    void PushBack(const T& a_value);  // callee at 0x905790; guess: appends a copy

    T*            data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
static_assert(sizeof(GArray<GFxValue>) == 0x18, "GArray size");

class FxResponseArgsBase
{
public:
    // Nothing to release.
    virtual ~FxResponseArgsBase() {}                            // 00
    virtual std::uint32_t GetValues(GFxValue** a_params) = 0;  // 01
};

// A list of arguments for the movie; its first value stands for the response data.
class FxResponseArgsList : public FxResponseArgsBase
{
public:
    // Starts with an empty response value.
    FxResponseArgsList() { Add(nullptr); }

    std::uint32_t GetValues(GFxValue** a_params) override;  // 01

    // Appends a value.
    void Add(const GFxValue& a_value) { values.PushBack(a_value); }

    GArray<GFxValue> values;  // 08
};
static_assert(sizeof(FxResponseArgsList) == 0x20, "FxResponseArgsList size");

class FxDelegate
{
public:
    static void Invoke(GFxMovieView* a_movieView, const char* a_methodName, FxResponseArgsBase& a_args);  // callee at 0x117a9d0
};

// guess: adds more values to the list; the menu passes nothing for the other two.
void Function9404e0(FxResponseArgsList* a_args, void* a_unk1, void* a_unk2);  // callee at 0x9404e0

// Partial view: a game setting that holds a text; its table is not used here.
class Setting
{
public:
    union Data
    {
        const char* s;
    };

    std::uint64_t unk00;  // 00
    Data          data;   // 08
    const char*   name;   // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting     g_textSetting20ad758;   // data at 0x20ad758
extern const char  g_methodName196f5b8[];  // rva: 0x196f5b8

class IMenu
{
public:
    virtual ~IMenu();  // 00

    std::uint64_t unk08;     // 08
    GFxMovieView* uiMovie;   // 10
    std::uint64_t unk18[3];  // 18
};
static_assert(offsetof(IMenu, uiMovie) == 0x10, "IMenu::uiMovie offset");
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

// Partial view: the inventory menu.
class InventoryMenu : public IMenu
{
public:
    void Function945050();  // compared: 0x945050
};
