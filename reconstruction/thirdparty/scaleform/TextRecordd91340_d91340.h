// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// gGlobalHeap, SharedBlockd91340, SharedBlockd91340::useCount, TextRecordBased125c0, TextRecordBased125c0::~TextRecordBased125c0, TextRecordBased125c0::unk00, TextRecordd91340, TextRecordd91340::~TextRecordd91340, TextRecordd91340::sharedBlock, TextRecordd91340::ownedBuffer, block: GUESS(low)
// Adapted bodies: none known. The reference release before the heap free follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:10 (MIT); that body was not opened.
#pragma once

#include "GMemoryHeap_908a10.h"
#include <cstddef>
#include <cstdint>

extern GMemoryHeap* gGlobalHeap;

// Heap block whose first word counts its users (not atomically).
struct SharedBlockd91340
{
    std::int32_t useCount;
};

// Base part; its destructor is out of line.
class TextRecordBased125c0
{
public:
    ~TextRecordBased125c0();

    std::uint64_t unk00[0xd];
};

// Record holding a shared block and an owned buffer on top of the base part.
class TextRecordd91340 : public TextRecordBased125c0
{
public:
    ~TextRecordd91340();

    // 68
    SharedBlockd91340* sharedBlock;
    // 70
    void* ownedBuffer;
};

static_assert(0x68 == offsetof(TextRecordd91340, sharedBlock), "shared block follows the base part");

