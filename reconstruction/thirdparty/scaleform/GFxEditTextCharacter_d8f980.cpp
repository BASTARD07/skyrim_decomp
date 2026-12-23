// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted (the array, element and heap helpers, from the cited CommonLibSSE-NG templates) and checked against the pinned image listing; no SDK source was opened, though recollection of the library's own array code agreed with those templates and may have influenced following them this closely.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd8f980 GFxEditTextCharacter::EditTextArray::Clear
// Adapted bodies: from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): Reserve and ResizeNoConstruct from include/RE/G/GArrayDataBase.h, Resize from include/RE/G/GArrayData.h, the policy accessors from include/RE/G/GArrayDefaultPolicy.h, IsMovable and the construct and destruct helpers from include/RE/G/GConstructorMov.h, the GMemory helpers from src/RE/G/GMemory.cpp.
#include "GFxEditTextCharacter_d8f980.h"

// Empties the array; storage of more than one slot goes back to the heap.
void GFxEditTextCharacter::EditTextArray::Clear()
{
    Resize(0);
}
