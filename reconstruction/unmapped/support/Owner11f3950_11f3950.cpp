// Source exposure: mixed (the pinned image listing; the FO4 PDB symbol name AutoMemContext through bscore/AutoMemContext.h (included by the .cpp), labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x11f3950 Owner11f3950::Function11f3950
// Adapted bodies: none.
// CI hash: 0x11f3950 ?Function11f3950@Owner11f3950@@QEAAX_K@Z
#include "Owner11f3950_11f3950.h"
#include "../../bscore/AutoMemContext.h"

// Sets the allocation context to 0x4e for the length of the call on the held target, passing the given argument on.
void Owner11f3950::Function11f3950(std::uint64_t a_arg)
{
    AutoMemContext context(0x4e);
    unk00->Callee11f59b0(a_arg);
}