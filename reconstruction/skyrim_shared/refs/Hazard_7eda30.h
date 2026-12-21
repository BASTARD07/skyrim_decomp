// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObjectStandin, BSHandleRefObjectStandin, BSTEventSinkStandin, IAnimationGraphManagerHolderStandin, NiPointerStandin, NiLightStandin, UnkA0Member: GUESS(low); local stand-in views placed at the offsets the listing reads
// TESObjectREFR: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "declarations/TESForm.h"

struct BSAnimationGraphEvent;
struct NiRefObjectStandin
{
    virtual ~NiRefObjectStandin();
    virtual void DeleteThis();
    volatile long refCount;  // 08
    unsigned int reserved0C;  // 0C
};
struct BSHandleRefObjectStandin : NiRefObjectStandin
{
};
template <class T>
struct BSTEventSinkStandin
{
    virtual ~BSTEventSinkStandin();
};
struct IAnimationGraphManagerHolderStandin
{
    virtual ~IAnimationGraphManagerHolderStandin();
};
struct NiLightStandin : NiRefObjectStandin
{
};
struct NiPointerStandin
{
    NiLightStandin* ptr;  // 00
    ~NiPointerStandin()
    {
        NiLightStandin* held = ptr;
        // atomic exchange needs cross-thread visibility for the shared refcount
        if (held && _InterlockedExchangeAdd(&held->refCount, -1) == 1) held->DeleteThis();
    }
};
// UnkA0Member: GUESS(low); member at 0xA0 whose cleanup the listing calls directly
struct UnkA0Member
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    ~UnkA0Member();
};

class TESObjectREFR : public TESForm, public BSHandleRefObjectStandin, public BSTEventSinkStandin<BSAnimationGraphEvent>, public IAnimationGraphManagerHolderStandin
{
public:
    virtual ~TESObjectREFR();  // 00
    std::uint64_t unk40_q[11];
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

class Hazard : public TESObjectREFR
{
public:
    virtual ~Hazard();  // 00
    std::uint64_t unk98;  // 98
    UnkA0Member unkA0;  // A0
    NiPointerStandin light;  // C8
    std::uint64_t unkD0;  // D0
};
static_assert(sizeof(Hazard) == 0xD8, "Hazard size");
