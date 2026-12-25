// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: declarations; the one-line constructor is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountImplCore::GRefCountImplCore, unk0C: GUESS(low)
// GRefCountImplCore: STANDIN EXE_RTTI; a second view beside the merged GRefCountNTSImpl.h, which has no constructor body and hides the count
#pragma once

#include <cstdint>

// The counted head of the movie library's shared objects.
class GRefCountImplCore
{
public:
    // Starts with one reference.
    GRefCountImplCore() : _refCount(1) {}
    virtual ~GRefCountImplCore();  // 00

    // volatile: CommonLibSSE-NG declares it so
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");
