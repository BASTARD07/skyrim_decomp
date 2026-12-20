// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e74e0 BSShaderProperty::sub_141291270
// Adapted bodies: none
#include "BSShaderProperty_14e74e0.h"

void BSShaderProperty::sub_141291270(NiStream* a_stream, ShaderPropertyLoadData* a_data)
{
    NiShadeProperty::LoadBinary(a_stream);
    StreamFileInfo* info = a_stream->file;
    std::uint32_t tmp;
    std::uint32_t* tmpPtr = &tmp;
    tmp = 8;
    info->field08 += info->readFn(info, &unk38, 8, tmpPtr, 1);
    a_data->first.LoadBinary(a_stream);
    a_data->second.LoadBinary(a_stream);
    a_data->firstCopy = a_data->first;
    a_data->secondCopy = a_data->second;
}
