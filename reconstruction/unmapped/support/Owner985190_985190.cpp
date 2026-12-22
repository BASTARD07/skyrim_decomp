// Source exposure: mixed (the pinned image listing; the FO4 PDB symbol name AutoMemContext through bscore/AutoMemContext.h and the other headers named below, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x985190 Owner985190::Function985190
// CI hash: 0x985190 ?Function985190@Owner985190@@SAXPEBX@Z
// Adapted bodies: none; the allocation-context guard comes from the shared header bscore/AutoMemContext.h
#include "../../bscore/AutoMemContext.h"
#include "../../skyrim/interface/MainMenu_95ab50.h"
#include "Owner985190_985190.h"

// Passes the tag and a zero flag to the helper for the interface sub-object while the thread's allocation context is switched.
void Owner985190::Function985190(const void* a_tag)
{
    AutoMemContext context(0x46);
    MenuHelper_116eaa0(&g_interfaceState985190->unk1B0, 0, a_tag);
}
