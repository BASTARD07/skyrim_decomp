// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa6d190 Obja6d190::Functiona6d190
// CI hash: 0xa6d190 ?Functiona6d190@Obja6d190@@QEAAIPEAXPEAUDataBa6d190@@@Z
// Adapted bodies: none.
#include "Obja6d190.h"

std::uint32_t Obja6d190::Functiona6d190(void* a_arg1, DataBa6d190* a_arg2)
{
    Locala6d190 local;
    const auto result1 = Callee584b00(&local);
    const auto result2 = Calleea6ff20(this, result1);
    if (result2 != 0)
    {
        Callee581c10(result2 + 0x50, a_arg2);
    }
    return a_arg2->unk10;
}
