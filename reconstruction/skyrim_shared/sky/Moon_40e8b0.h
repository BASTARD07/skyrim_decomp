// Source exposure: mixed (community headers; sibling sources; the pinned image listing; solved units of this project).
// Code origin: the moon phase arithmetic is adapted from the solved Sky::Function40d370, the arena and text bodies follow the sources named under Adapted bodies, the rest is from the pinned image listing; names are labelled below; drafted before the cited sibling bodies were read.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTObjectArena::emplace_back and allocate_buffer from powerof3/CommonLibSSE@654e55f include/RE/B/BSTObjectArena.h:256 to 296 (GPL-3.0; without its null test of a new page); PageList::Append from the solved unmapped/support/FreeFunction_419f10.h; BSStringT::c_str from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d3dc10.cpp:498 (BSTObjectArena::AllocateEntry)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_2_f4_mbsfixedstring-hkvolatile.cpp:142 (BSTObjectArena::Reserve)
// Moon, stateTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of NG's Moon
// Sky, currentClimate, TESClimate, moonPhaseLength: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members read here
// BSStringT, BSStringT::EMPTY, BSStringT::c_str, _data, _size, _capacity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTObjectArena, RE::BSTObjectArenaScrapAlloc, BSTObjectArenaScrapAllocBase::scrapHeap, allocate_bytes, a_bytes, T, Allocator, N, Page, next, cend, emplace_back, allocate_buffer, _head, _next, _tail, _free, _end, _begin, page, buf, a_args, Args: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// PageList, PageList::Append, pages, Append::a_page, items: GUESS(low); the list of filled pages, shaped like the solved unit of 0x419f10
// Moon::Function40e8b0, Function40e8b0::a_sky, a_textures, kPhaseLengthMask, kPhaseCount, unk00, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSFixedString_eb0f90.h"
#include "../world/Calendar.h"

// A text with its length; a missing text reads as the empty one.
class BSStringT
{
public:
    static const char EMPTY[1];  // rva: 0x1b58020

    // The characters, never null.
    const char* c_str() const { return _data ? _data : EMPTY; }

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSStringT) == 0x10, "BSStringT size");

// Gives out memory of the current thread's scrap heap.
class BSTObjectArenaScrapAlloc
{
public:
    void* allocate_bytes(std::size_t a_bytes);  // callee at 0xce3f70

    void* scrapHeap;  // 00
};

// A queue that keeps its elements in linked pages.
template <class T, class Allocator, std::uint32_t N>
class BSTObjectArena : private Allocator
{
public:
    // Builds one element at the end from the given arguments.
    template <class... Args>
    void emplace_back(Args... a_args)
    {
        T* buf = allocate_buffer();
        new (buf) T(a_args...);
    }

private:
    struct Page
    {
        // The place behind the last element.
        T* cend() { return items + N; }

        T     items[N];  // 00
        Page* next;      // behind the elements
    };

    // The filled pages in order.
    struct PageList
    {
        // Links an empty page behind the others.
        void Append(Page* a_page)
        {
            a_page->next = nullptr;
            *_next = a_page;
            _next = &a_page->next;
        }

        Page*  _head;  // 00
        Page** _next;  // 08, where the next page is linked
    };

    // Takes the place for one more element, with a new page when the last one is full.
    T* allocate_buffer()
    {
        if (!_tail || _end == _tail->cend()) {
            Page* page = _free;
            if (page) {
                _free = page->next;
            } else {
                page = static_cast<Page*>(Allocator::allocate_bytes(sizeof(Page)));
            }
            pages.Append(page);
            _tail = page;
            _end = page->items;
            if (!_begin) {
                _begin = _end;
            }
        }
        ++_size;
        T* buf = _end;
        _end = buf + 1;
        return buf;
    }

    PageList      pages;   // 08
    Page*         _tail;   // 18
    Page*         _free;   // 20
    T*            _end;    // 28
    T*            _begin;  // 30
    std::uint32_t _size;   // 38
};
static_assert(sizeof(BSTObjectArena<BSFixedString, BSTObjectArenaScrapAlloc, 32>) == 0x40, "BSTObjectArena size");

// Partial view: the base class is part of unk00.
class TESClimate
{
public:
    std::uint8_t unk00[0x7D];      // 00
    std::uint8_t moonPhaseLength;  // 7D
};
static_assert(offsetof(TESClimate, moonPhaseLength) == 0x7D, "TESClimate::moonPhaseLength offset");

// Partial view: its table is part of unk00.
class Sky
{
public:
    std::uint8_t unk00[0x40];     // 00
    TESClimate*  currentClimate;  // 40
};
static_assert(offsetof(Sky, currentClimate) == 0x40, "Sky::currentClimate offset");

// Partial view: the base class is part of unk00.
class Moon
{
public:
    static constexpr std::uint32_t kPhaseCount = 8;

    void Function40e8b0(const Sky* a_sky, BSTObjectArena<BSFixedString, BSTObjectArenaScrapAlloc, 32>& a_textures);  // compared: 0x40e8b0

    std::uint8_t unk00[0x30];                 // 00
    BSStringT    stateTextures[kPhaseCount];  // 30
};
static_assert(offsetof(Moon, stateTextures) == 0x30, "Moon::stateTextures offset");
