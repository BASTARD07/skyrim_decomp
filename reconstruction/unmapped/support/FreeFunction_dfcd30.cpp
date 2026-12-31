// Source exposure: mixed (community headers, by way of GHashSetBase_d559e0.h; this project's unit for 0xd2fc20 and 0xe00b00; the pinned image listing).
// Code origin: the compared body is the adapted one of GHashSetBase_d559e0.h; the key, pointer and reference wrapper types are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: the instantiated member of GHashSetBase_d559e0.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT); that header lists the lines
// 0xdfcd30 Functiondfcd30
#include "FreeFunction_dfcd30.h"

// Inserts a reference-counted object handle into the cached hash set at its precomputed hash bucket.
void Functiondfcd30(Table_dfcd30* a_table, void* a_memAddr, Object_dfcd30* const& a_key, UPInt a_hashValue)
{
    a_table->Add(a_memAddr, a_key, a_hashValue);
}
