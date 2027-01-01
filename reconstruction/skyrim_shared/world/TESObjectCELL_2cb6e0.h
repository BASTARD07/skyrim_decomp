// Source exposure: mixed (community headers; the pinned image listing; the public Fallout 4 sibling decompilation through the included gamebryo/nimain/NiPoint3_f23b90.h).
// Code origin: local code reconstructed from the pinned image listing; names as labelled below. The NiPoint3 copy constructor is adapted in gamebryo/nimain/NiPoint3_f23b90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESFullName, ExtraDataList: EXE_RTTI
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_f23b90.h
// fullName, grassCreateLock, grassTaskLock, cellFlags, cellGameFlags, cellState, autoWaterLoaded, cellDetached, pad047, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLock.h
// TESObjectCELL::Function2cb6e0, ExtraDataList::Function174210, a_out, result: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// g_pointOrigin331c458: GUESS(low); through gamebryo/nimain/NiPoint3_f23b90.h
// x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "../../bscore/BSSpinLock.h"
#include "../forms/TESForm.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

class ExtraDataList
{
public:
    // Overwrites a_out with the point its extra data holds, when it has one.
    void Function174210(NiPoint3& a_out) const;
};

class TESFullName
{
public:
    virtual ~TESFullName();

    const char* fullName;  // 08
};

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    NiPoint3 Function2cb6e0() const;  // compared: 0x2cb6e0

    BSSpinLock    grassCreateLock;  // 30
    BSSpinLock    grassTaskLock;    // 38
    std::uint16_t cellFlags;        // 40
    std::uint16_t cellGameFlags;    // 42
    std::uint8_t  cellState;        // 44
    bool          autoWaterLoaded;  // 45
    bool          cellDetached;     // 46
    std::uint8_t  pad047;           // 47
    ExtraDataList extraList;        // 48
};
