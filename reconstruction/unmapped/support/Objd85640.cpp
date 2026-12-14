// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd85640 Objd85640::Functiond85640
// CI hash: 0xd85640 ?Functiond85640@Objd85640@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objd85640.h"

Objd85640& Objd85640::Functiond85640(std::uint32_t a_arg1)
{
    Calleed854c0(&unk68);
    Calleed116d0(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unkd85640_0->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x70);
        return *this;
    }
    return *this;
}
