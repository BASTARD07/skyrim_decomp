// Source exposure: mixed (the pinned image listing and its run-time type information; through NiPointer.h, NiRefObject_263330.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureActivateExecState: EXE_RTTI
// unk08, unk10, unk18, unk20, unk28, unk2C, unk30: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/NiPointer.h"
#include "gamebryo/nimain/NiRefObject_263330.h"

class BGSProcedureActivateExecState
{
public:
    BGSProcedureActivateExecState();
    virtual ~BGSProcedureActivateExecState();

    NiPointer<NiRefObject> unk08;  // 08
    NiPointer<NiRefObject> unk10;  // 10
    NiPointer<NiRefObject> unk18;  // 18
    NiPointer<NiRefObject> unk20;  // 20
    std::int32_t           unk28;  // 28
    std::uint32_t          unk2C;  // 2C
    std::uint16_t          unk30;  // 30
};
