// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x153980 MagicSystem::GetMagicItemDescription
// Adapted bodies: none.
#include "MagicSystem_153980.h"

void MagicSystem::GetMagicItemDescription(void* a_out, DescribableMagicItem* a_item, const char* a_tagStart, const char* a_tagEnd)
{
    DescriptionFunctor functor(a_out, a_tagStart, a_tagEnd);
    a_item->Traverse(functor);
}
