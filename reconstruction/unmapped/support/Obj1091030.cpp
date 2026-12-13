// Source exposure: mixed (template: pinned image listing; community source; this copy: automated local comparison with the pinned build, no listing read)
// Code origin: copy of the matched 0x404410 (unmapped/support/Obj404410), made by the template generator from the repository source: names replaced by placeholders, the class size (the size the deleting destructor frees) taken from machine-determined local operand differences with the pinned build; later edits touched only comments; no listing was read for this copy, which was checked only by automated local comparison with the pinned build. The template's own origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1091030 Obj1091030::`scalar deleting destructor'
// CI hash: 0x1091030 ??_GObj1091030@@UEAAPEAXI@Z
// Adapted bodies: none
#include "Obj1091030.h"

// Emission helper, not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
Obj1091030::Obj1091030()
{
}

// Destroys Obj1091030; the compared scalar deleting destructor inlines this body and then frees the
// fixed-size storage through the class operator delete and the TLS memory router.
Obj1091030::~Obj1091030()
{
}
