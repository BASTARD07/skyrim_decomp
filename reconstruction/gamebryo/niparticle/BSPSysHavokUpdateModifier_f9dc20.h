// Source exposure: mixed (FNV sibling, not opened while drafting; Fallout 3 sibling, not opened while drafting; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysHavokUpdateModifier, NiPSysMeshUpdateModifier, NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPSysHavokUpdateModifier::Functionf9dc20: GUESS(low); the body is the class's non-deleting destructor
// unk08, unk48, ptr50: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it); NiRefObject is in the included gamebryo/nimain/NiRefObject.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it); NiRefObject is in the included gamebryo/nimain/NiRefObject.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it); NiPointer is in the included gamebryo/nimain/NiPointer.h
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiRefObject.h
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
#pragma once

#include <cstdint>
#include "../nimain/NiPointer.h"

class NiObject
{
public:
    virtual ~NiObject();
};

class NiPSysMeshUpdateModifier : public NiObject
{
public:
    virtual ~NiPSysMeshUpdateModifier();

    std::uint8_t unk08[0x40];  // 08
    NiObject* unk48;           // 48
};

class BSPSysHavokUpdateModifier : public NiPSysMeshUpdateModifier
{
public:
    virtual ~BSPSysHavokUpdateModifier();  // compared: 0xf9dc20

    NiPointer<NiRefObject> ptr50;  // 50
};
static_assert(sizeof(BSPSysHavokUpdateModifier) == 0x58, "BSPSysHavokUpdateModifier size");
