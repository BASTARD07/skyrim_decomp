// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HandleTimers7bddd0, Update, Update7bdea0, Entry7bddd0, a_first, a_second, count, current, entries, handle, i, last, reference, unk00, unk04, unk08, unk0C, unk30, unk3C, unk18, TESForm, TESObjectREFR, ObjectRefHandle, RefPtr17ebe0: GUESS(low)
// TESForm::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

struct Entry7bddd0
{
    ObjectRefHandle handle;  // 0
    std::uint32_t   unk04;   // 4
    std::uint32_t   unk08;   // 8
    std::uint32_t   unk0C;   // C
};
static_assert(sizeof(Entry7bddd0) == 0x10, "Entry7bddd0 size");

class HandleTimers7bddd0
{
public:
    // Clears unk08 of the current reference's entries, then does the step at 0x7bdea0.
    void Update(void* a_first, void* a_second);  // compared: 0x7bddd0

    void Update7bdea0(void* a_first, void* a_second);  // callee at 0x7bdea0, declared only

    std::uint8_t    unk00[0x28];  // 00
    Entry7bddd0*    entries;      // 28
    std::uint8_t    unk30[0x8];   // 30
    std::int32_t    count;        // 38
    std::uint8_t    unk3C[0x10];  // 3C
    ObjectRefHandle current;      // 4C
};
static_assert(offsetof(HandleTimers7bddd0, current) == 0x4C, "HandleTimers7bddd0::current offset");
