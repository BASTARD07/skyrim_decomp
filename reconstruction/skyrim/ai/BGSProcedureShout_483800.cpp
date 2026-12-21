// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x483800 BGSProcedureShout::Func9_140421CB0
// BGSProcedureShout: GUESS(low)
// BGSProcedureShout::Func9_140421CB0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleSource, BSPointerHandleManagerInterface, Function687400, ShoutArg, ShoutArgFirst, ShoutData, ShoutTarget, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Function45c070, Function496600, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unkF8, a_arg, source, data, handle: GUESS(low)
// Adapted bodies: none
#include "BGSProcedureShout_483800.h"

void BGSProcedureShout::Func9_140421CB0(ShoutArg* a_arg)
{
    BSHandleSource* source = a_arg->unk00->unk00;
    if (source->unkF8 == nullptr) {
        return;
    }
    ShoutData* data = a_arg->unk08;
    if (data->unk18 && data->unk18->Slot18()) {
        return;
    }
    std::uint32_t handle;
    data->unk40 = *BSPointerHandleManagerInterface::Function687400(source, &handle);
    data->unk28 = 0;
    data->unk38 = 0;
    data->unk10 = 3;
    Function45c070(a_arg, 0, &data->unk18);
    if (data->unk18 && data->unk18->Slot18()) {
        return;
    }
    a_arg->Function496600();
}
