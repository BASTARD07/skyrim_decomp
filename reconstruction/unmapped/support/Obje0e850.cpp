// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe0e850 Obje0e850::Functione0e850
// CI hash: 0xe0e850 ?Functione0e850@Obje0e850@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obje0e850.h"

Obje0e850& Obje0e850::Functione0e850(std::uint32_t a_arg1)
{
    Calleee0e3e0(&unk40);
    Calleee0e370(&unk28);
    Calleecf3100(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unke0e850_0->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x50);
        return *this;
    }
    return *this;
}
