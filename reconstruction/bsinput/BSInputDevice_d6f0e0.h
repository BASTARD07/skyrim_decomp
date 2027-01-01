// Source exposure: mixed (Fallout 4 sibling; community declarations; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_f_f4.cpp:188
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ace260.cpp:476 resembles BSTDefaultScatterTable::SetAt (found by the origin check after drafting; nothing was adapted)
// Adapted bodies: BSInputDevice::ParseFileLine, BSTHashMap::SetAt and BSTDefaultScatterTable::SetAt, from the sibling source above (it keeps the same two pointers to the new button)
// BSInputDevice, InputButton, name, heldDownSecs, keycode, device, deviceButtons, buttonNameIDMap, BSTHashMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSInputDevice::ParseFileLine, BSTDefaultScatterTable, NoOpPreviousValueFunctor, SetAt, kTable, functor, Key, Value, Functor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSIInputDevice, AutoMemContext, BSFixedString, BSString, MemoryManager: from the included headers, labelled there; BSString.h is there for operator delete[]
// SetAtImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// Entry, key, value, next, capacity, freeCount, lastFree, sentinel, entries, newButton, button, hardwareValue, tokenContext, size, text, token, context, g_delimiters1a23558, g_hexFormat197bae8, g_decimalFormat1b58908, ScanText2d6b20, unk00, unk0C, unk18, every parameter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSString.h"
#include "bscore/MemoryManager.h"
#include "bsinput/BSIInputDevice.h"

extern "C" {
__declspec(dllimport) char* strtok_s(char* a_text, const char* a_delimiters, char** a_context);  // import at 0x17c9168
__declspec(dllimport) int   strcpy_s(char* a_to, std::size_t a_size, const char* a_from);        // import at 0x17c91f0
}

// The hash table behind an engine map.
template <class Key, class Value>
class BSTDefaultScatterTable
{
public:
    // Chosen when nobody asks for the value that was replaced; the type alone says so.
    struct NoOpPreviousValueFunctor
    {
    };

    template <class Functor>
    bool SetAtImpl(const Key& a_key, const Value& a_value, Functor& a_functor);  // callees at 0xd6f630 and 0x20e3d0

    // Stores a value under a key.
    bool SetAt(const Key& a_key, const Value& a_value)
    {
        NoOpPreviousValueFunctor functor;
        return SetAtImpl(a_key, a_value, functor);
    }

    struct Entry
    {
        Key    key;
        Value  value;
        Entry* next;
    };

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

template <class Key, class Value>
class BSTHashMap
{
public:
    // Stores a value under a key.
    bool SetAt(const Key& a_key, const Value& a_value) { return kTable.SetAt(a_key, a_value); }

    std::uint64_t                      unk00;   // 00
    BSTDefaultScatterTable<Key, Value> kTable;  // 08
};
static_assert(sizeof(BSTHashMap<std::uint32_t, void*>) == 0x30, "BSTHashMap size");

// Arrays take their storage from the engine's allocator.
inline void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

// A keyboard, mouse or pad. The slots of its own are left out.
class BSInputDevice : public BSIInputDevice
{
public:
    struct InputButton
    {
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        InputButton() : heldDownSecs(0.0f), keycode(0) {}

        BSFixedString name;          // 00
        float         heldDownSecs;  // 08
        std::uint32_t keycode;       // 0C
    };

    ~BSInputDevice() override;  // 00

    void ParseFileLine(const char* a_line, std::uint32_t a_lineNumber);  // compared: 0xd6f0e0

    std::uint32_t                            device;           // 08
    std::uint32_t                            unk0C;            // 0C
    BSTHashMap<std::uint32_t, InputButton*>  deviceButtons;    // 10
    BSTHashMap<BSFixedString, std::uint32_t> buttonNameIDMap;  // 40
};
static_assert(sizeof(BSInputDevice) == 0x70, "BSInputDevice size");

extern const char g_delimiters1a23558[];     // rva: 0x1a23558
extern const char g_hexFormat197bae8[];      // rva: 0x197bae8
extern const char g_decimalFormat1b58908[];  // rva: 0x1b58908

int ScanText2d6b20(const char* a_text, const char* a_format, ...);  // callee at 0x2d6b20
