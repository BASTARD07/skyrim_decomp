// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xeeee30 (reconstruction/gamebryo/nimain/NiStringsExtraData_eeee30.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSwitchStringExtraData, NiExtraData: EXE_RTTI
// NiSwitchStringExtraData::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFree, a_memory, size, strings, index: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nianimation/NiInterpolator.h"

// Returns memory to the engine; the function at 0xeaca30.
void NiFree(void* a_memory);

class NiExtraData : public NiObject
{
public:
    ~NiExtraData() override;

    const char* name;  // 10
};

// A list of strings of which one is selected.
class NiSwitchStringExtraData : public NiExtraData
{
public:
    ~NiSwitchStringExtraData() override;

    std::uint32_t size;     // 18
    char**        strings;  // 20
    std::int32_t  index;    // 28
};
static_assert(sizeof(NiSwitchStringExtraData) == 0x30, "the size the deleting destructor frees");
