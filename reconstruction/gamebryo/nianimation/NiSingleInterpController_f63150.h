// Source exposure: mixed (community headers, the pinned image listing and sibling sources through the shared pointer).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction from the listing with the adapted pointer destructor and reference release.
// NiSingleInterpController, NiInterpController, NiInterpolator: EXE_RTTI
// NiRefObject, ~NiRefObject, DeleteThis, DecRefCount, _refCount, NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiInterpController::~NiInterpController, unk10, heldInterp: GUESS(low)
// Adapted bodies: none in this file. NiPointer::~NiPointer and NiRefObject::DecRefCount are credited in gamebryo/nimain/NiPointer.h and gamebryo/nimain/NiRefObject.h respectively.
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through gamebryo/nimain/NiPointer.h
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through gamebryo/nimain/NiPointer.h
#pragma once

#include <cstdint>
#include "../nimain/NiPointer.h"

class NiInterpolator : public NiRefObject
{
public:
    std::uint8_t unk10[0x30];
};

class NiInterpController : public NiRefObject
{
public:
    NiInterpController();
    ~NiInterpController() override;

    // 10
    std::uint8_t unk10[0x38];
};

class NiSingleInterpController : public NiInterpController
{
public:
    NiSingleInterpController();

    // 48
    NiPointer<NiInterpolator> heldInterp;
};
static_assert(0x50 == sizeof(NiSingleInterpController), "size passed to the deleting destructor");
