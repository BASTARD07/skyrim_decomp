// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; from bscore/MemoryManager.h
// TESAmbushPackageData, TESAmbushPackageData::Function49eb10, TESAmbushPackageData::payload, AmbushPayload49eb10, AmbushPayload49eb10::Function4a5460, AmbushPayload49eb10::operator new: GUESS(low); read from the listing, target type names unverified
// TESPackageData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class TESPackageData
{
public:
    virtual ~TESPackageData();
};

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* data, std::uint32_t size, std::uint32_t endian);  // 0x637e70
};

// Heap object created by the compared function; only its size and its two
// out-of-line members are known from the listing.
class AmbushPayload49eb10
{
public:
    // The engine heap. throw(): the compared function has one EH state, for the
    // allocation cleanup, and none for the inlined allocator.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    AmbushPayload49eb10();                            // 0x4a3370
    void Function4a5460(BGSLoadGameBuffer* buffer);    // 0x4a5460

    std::uint8_t unk00[0x18];
};
static_assert(sizeof(AmbushPayload49eb10) == 0x18, "ambush payload size");

class TESAmbushPackageData : public TESPackageData
{
public:
    void Function49eb10(BGSLoadGameBuffer* buffer);  // compared: 0x49eb10

    // 0x08
    AmbushPayload49eb10* payload;
};
static_assert(offsetof(TESAmbushPackageData, payload) == 0x8, "payload offset");
static_assert(sizeof(TESAmbushPackageData) == 0x10, "TESAmbushPackageData size");
