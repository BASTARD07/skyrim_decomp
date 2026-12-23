// Source exposure: mixed (the pinned image listing; names from the included bscore/BSTArray.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner6badd0, Owner6badd0::~Owner6badd0, ThreadArrays6badd0, ThreadArrays6badd0::array00, ThreadArrays6badd0::array20, ThreadArrays6badd0::array40, g_threadArrays_tls_0x690: GUESS(low); placeholder names, no source for them
// ScrapArray6ba3b0, ScrapArray6ba450, ScrapArray6ba500: GUESS(low) STANDIN; scratch arrays whose elements are not declared here
// BSScrapArrayAllocator, BSTArrayBase: from bscore/BSTArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

// guess: a scratch array whose destructor also destroys the elements. The three classes differ in the elements they hold.
class ScrapArray6ba3b0 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~ScrapArray6ba3b0();  // external: 0x6ba3b0, not reconstructed here
};
static_assert(sizeof(ScrapArray6ba3b0) == 0x20, "ScrapArray6ba3b0 size");

// guess: the second kind of scratch array.
class ScrapArray6ba450 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~ScrapArray6ba450();  // external: 0x6ba450, not reconstructed here
};
static_assert(sizeof(ScrapArray6ba450) == 0x20, "ScrapArray6ba450 size");

// guess: the third kind of scratch array.
class ScrapArray6ba500 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~ScrapArray6ba500();  // external: 0x6ba500, not reconstructed here
};
static_assert(sizeof(ScrapArray6ba500) == 0x20, "ScrapArray6ba500 size");

// guess: the arrays a thread works with, one of each kind.
struct ThreadArrays6badd0
{
    ScrapArray6ba3b0 array00;  // 00
    ScrapArray6ba450 array20;  // 20
    ScrapArray6ba500 array40;  // 40
};
static_assert(offsetof(ThreadArrays6badd0, array20) == 0x20, "ThreadArrays6badd0::array20 offset");
static_assert(offsetof(ThreadArrays6badd0, array40) == 0x40, "ThreadArrays6badd0::array40 offset");

// guess: the arrays the running thread uses at the moment, null when it has none. It is a thread-local variable in the
// image and not yet defined in this repository.
extern __declspec(thread) ThreadArrays6badd0* g_threadArrays_tls_0x690;

// guess: owns the arrays for as long as a thread uses them.
class Owner6badd0 : public ThreadArrays6badd0
{
public:
    // Clears the thread's pointer to its arrays, then destroys the three arrays.
    ~Owner6badd0();  // compared: 0x6badd0
};
