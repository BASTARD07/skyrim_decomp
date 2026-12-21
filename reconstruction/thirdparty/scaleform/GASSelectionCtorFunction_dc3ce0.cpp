// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdc3ce0 GASSelectionCtorFunction::ctor
// Adapted bodies: none
#include "GASSelectionCtorFunction_dc3ce0.h"

GASSelectionCtorFunction::GASSelectionCtorFunction(GASStringContext* a_psc) :
    GASCtorBase(a_psc, g_selectionMethodTable),
    GASSelectionProtoBase()
{
    InitSelectionProto(a_psc, this);
    SetMemberTable(a_psc, g_selectionCtorProps, 7);
}
