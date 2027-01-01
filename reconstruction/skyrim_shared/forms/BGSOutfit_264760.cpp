// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: reconstructed from the pinned image listing with the adapted array destructor credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x264760 BGSOutfit::~BGSOutfit
// CI hash: 0x264760 ??1BGSOutfit@@UEAA@XZ
// Adapted bodies: BSTArray::~BSTArray in bscore/BSTArray.h, credited there to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#include "BGSOutfit_264760.h"

// Gives back what it holds, then destroys the member at 0x20, then hands over to TESForm.
BGSOutfit::~BGSOutfit()
{
    MemoryContextScope context(0x65);
    unk20.Clear();
}
