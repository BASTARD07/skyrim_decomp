// Source exposure: mixed (the pinned image listing and its exception data; CommonLibSSE-NG declarations, also through the included headers; CrashLogger PDB names, run-time type information and a sibling name through the included headers).
// Code origin: original reconstruction from the pinned image listing and its exception data; the members follow the merged unmapped/support/ContentInfo15bda90_15bda90.h, the class name and the two image ids skyrim/interface/ContentInfo_15bd5c0.h, and the string bscore/BSString_60b4f0.h and BSString_10d710.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there an alias of BSStringT
// BSStringT::_data, BSStringT::_size, BSStringT::_capacity, BSStringT::c_str: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of its members, used in StringText15bdf90 here. The string is declared again because no merged one has the constructor from a text and both destructors beside a Set that is only declared
// StringText15bdf90: GUESS(low) STANDIN; presumably BSStringT
// Set: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name only, which merged headers give to the callee at 0x10d710
// ContentInfo: STANDIN GUESS(low); declared again because none of the merged views has all members with their types
// FreeMemory, a_memory, a_text, a_length, a_other: GUESS(low)
// title, summary, description, unk060, unk080, unk090, unk0A8, unk0D0, unk0D4, baseImageId, imageId, pictures, Picture15bda90, unk128, texts, moreTexts, Function15bda90, a_unk080: GUESS(low)
// IdText_97f40, BSTArray, MemoryManager: from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140befe80.cpp:263 resembles FreeMemory (found by the origin check after drafting; not opened; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30144 resembles BSString::BSString (found by the origin check after drafting; not opened; CC0-1.0)
// Adapted bodies: StringText15bdf90::StringText15bdf90(const StringText15bdf90&) and StringText15bdf90::c_str, treated as adapted, have the form of BSStringT in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 (MIT); FreeMemory and the destructor from bscore/BSString_60b4f0.h of this project.
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "bscore/BSTArray_73c7e0.h"
#include "bscore/MemoryManager.h"
#include "unmapped/support/IdTextPair_97f40.h"

// Gives a block back to the engine's heap.
// noexcept: the image's exception data has a terminate state covering this call.
inline void FreeMemory(void* a_memory) noexcept
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

// The characters of the engine's string, and what is done with them. guess: that this is a class of its own, under BSString. The
// exception data frees a string whose constructor is still running with another function (0x10d6a0) than a finished one (0x10c540).
class StringText15bdf90
{
public:
    StringText15bdf90() : _data(nullptr), _size(0), _capacity(0) {}
    StringText15bdf90(const StringText15bdf90& a_other) : _data(nullptr), _size(0), _capacity(0) { Set(a_other.c_str()); }

    // Frees the block. The image also has it as a function of its own, at 0x10d6a0.
    // __forceinline: guess: a small cleanup that every string runs, which the library wants without a call
    __forceinline ~StringText15bdf90()
    {
        if (_data) {
            FreeMemory(_data);
            _data = nullptr;
        }
    }

    // literal: OBSERVED; empty string
    const char* c_str() const { return _data ? _data : ""; }

    // Keeps a copy of a_text; a length of 0 stands for the whole text.
    bool Set(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};

// The engine's owning string.
class BSString : public StringText15bdf90
{
public:
    BSString(const char* a_text) { Set(a_text); }

    // Leaves the work to the base. The image also has it as a function of its own, at 0x10c540.
    // __forceinline: guess: it only passes on to the base, so a call would cost more than the work
    __forceinline ~BSString() {}
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

struct Picture15bda90;

// What is known about one piece of content the Creations menu shows.
class ContentInfo
{
public:
    ContentInfo();                    // compared: 0x15bdf90
    ContentInfo(BSString a_unk080);  // compared: 0x15bde20

    // Forgets everything that was read about the content.
    void Function15bda90();  // callee at 0x15bda90

    std::string                  title;         // 000
    std::string                  summary;       // 020
    std::string                  description;   // 040
    std::string                  unk060;        // 060
    BSString                     unk080;        // 080
    IdText_97f40                 unk090;        // 090
    std::uint64_t                unk0A8[5];     // 0A8
    std::uint32_t                unk0D0 = 0;    // 0D0
    std::uint8_t                 unk0D4[0x2C];  // 0D4
    std::uint64_t                baseImageId;   // 100
    std::uint64_t                imageId;       // 108
    std::vector<Picture15bda90*> pictures;      // 110; named as in the merged ContentInfo15bda90_15bda90.h
    std::vector<void*>           unk128;        // 128; the type of the elements is not known
    BSTArray<BSString>           texts;         // 140; strings, as in the merged CreationTexts15bcd20_15bcd20.h
    BSTArray<void*>              moreTexts;     // 158; the type of the elements is not known
};
static_assert(offsetof(ContentInfo, unk080) == 0x80, "ContentInfo::unk080 offset");
static_assert(offsetof(ContentInfo, unk0D0) == 0xD0, "ContentInfo::unk0D0 offset");
static_assert(offsetof(ContentInfo, baseImageId) == 0x100, "ContentInfo::baseImageId offset");
static_assert(offsetof(ContentInfo, pictures) == 0x110, "ContentInfo::pictures offset");
static_assert(offsetof(ContentInfo, moreTexts) == 0x158, "ContentInfo::moreTexts offset");
