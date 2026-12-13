// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x120b8b0 Obj120b8b0::Function120b8b0
// CI hash: 0x120b8b0 ?Function120b8b0@Obj120b8b0@@QEAAX_K00@Z
// Adapted bodies: none.
#include "Obj120b8b0.h"

// local2 is a 1-byte tag argument passed by address to Callee120c9e0 without initialization.
void Obj120b8b0::Function120b8b0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    Local1_120b8b0 local1;
    Local2_120b8b0 local2;
    Local3_120b8b0 local3;
    local3.unk00 = unk04;
    local3.unk01 = unk05;
    local1.unk00 = a_arg1;
    local1.unk08 = a_arg2;
    local3.unk02 = unk06;
    Callee120c9e0(&local1, &local2, &local3, a_arg3);
}
