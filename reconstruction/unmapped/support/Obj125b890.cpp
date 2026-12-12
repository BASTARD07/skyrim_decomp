// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125b890 Obj125b890::Function125b890
// CI hash: 0x125b890 ?Function125b890@Obj125b890@@QEAAXI_K@Z
// Adapted bodies: none.
#include "Obj125b890.h"

void Obj125b890::Function125b890(std::uint32_t a_arg1, std::uint64_t a_arg2)
{
    unk04 = a_arg1;
    unk00 = 2;
    Callee10d710(&unk08, a_arg2, 0);
    Callee125b990(this, unk04, a_arg2, &unk18);
}
