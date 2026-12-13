// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127b880 Obj127b880::Function127b880
// CI hash: 0x127b880 ?Function127b880@Obj127b880@@QEAAI_K@Z
// Adapted bodies: none.
#include "Obj127b880.h"

std::uint32_t Obj127b880::Function127b880(std::uint64_t a_arg1)
{
    Callee10d710(a_arg1, &g_unk127b880_0, 0);
    if (g_unk127b880_1 != nullptr && g_unk127b880_1->unk0A != 0)
    {
        Callee10d710(a_arg1, unk08 != nullptr ? unk08 : &g_unk127b880_0, 0);
        return 0;
    }
    return 3;
}
