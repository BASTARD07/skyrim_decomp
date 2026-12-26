// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5048a0 Function5048a0
// Adapted bodies: none
#include "FreeFunction_5048a0.h"

// Loads a binary stream into a BSStream under memory context 0x58, constructs the result object, and registers the root.
void Function5048a0(const char* a_path, void* a_arg2, Info_5048a0* a_info, Result_5048a0** a_out)
{
    ScopedCtx_5048a0    ctx(0x58u);
    BinaryStream_5048a0 binStream(a_path, true, nullptr);
    BSStream_5048a0     stream;

    a_info->flag10.Set_50a490(true);
    a_info->flag18.Set_50a490(true);

    if (stream.Load_fd1530(a_arg2, &binStream)) {
        Result_5048a0* const result = new Result_5048a0(a_info->obj00, &stream);
        *a_out = result;
        result->flag10 = 1u;
        void* const root = stream.objects260[0];
        g_shaderResourceMgr_5048a0->Register_60(root, 0u);
    }
}
