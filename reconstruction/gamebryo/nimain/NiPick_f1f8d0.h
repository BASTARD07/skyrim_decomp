// Source exposure: mixed (FNV sibling, not opened while drafting; Fallout 3 sibling, not opened while drafting; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject: EXE_RTTI
// NiPick, NiPick::~NiPick, root, pickResults, Results: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk40, records: GUESS(low)
// Adapted bodies: NiRefObject::DecRefCount follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (DecRefCount), MIT; that file was not opened for this unit, but the body has the same shape (decrement, then DeleteThis at zero). NiPointer::~NiPointer has the common smart pointer release shape; NiRefObject::DecRefCount and NiPointer::~NiPointer also resemble the sibling bodies cited below (CC0-1.0), which were not opened. NiPointer is in the included gamebryo/nimain/NiPointer.h; NiRefObject is in the included gamebryo/nimain/NiRefObject.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32; NiRefObject is in the included gamebryo/nimain/NiRefObject.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827; NiRefObject is in the included gamebryo/nimain/NiRefObject.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535; NiPointer is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513; NiPointer is in the included gamebryo/nimain/NiPointer.h
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiRefObject.h
#pragma once

#include <cstdint>
#include "NiPointer.h"

class NiAVObject : public NiRefObject
{
};

class NiPick
{
public:
    class Results
    {
    public:
        ~Results();

        std::uint8_t records[0x20];
    };

    ~NiPick();  // compared: 0xf1f8d0

    std::uint8_t           unk00[0x18];
    // 18
    NiPointer<NiAVObject>  root;
    // 20
    Results                pickResults;
    std::uint8_t           unk40[0x10];
};
static_assert(0x50 == sizeof(NiPick), "the pick object ends after the origin point");
