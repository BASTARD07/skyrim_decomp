// Source exposure: mixed (through the included headers: community declarations; this project's unit for 0xdfcd30; the pinned image listing).
// Code origin: instantiation of the shared GHashSetBase, as the merged Objdfcd30 is; the destructor of the format is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: Format, Ref and FormatEntry, from Objdfcd30 (unmapped/support/Objdfcd30.h); GHashSetBase::Add and entry operations from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), as cited in GHashSetBase.h.
// 0xdfcf90 GHashSetBase::Add, with a known hash, Objdfcf90::Table
// CI hash: 0xdfcf90 ??$Add@PEAUFormat@Objdfcf90@@@?$GHashSetBase@URef@Objdfcf90@@UHash@2@U?$HeapHashAllocator@$01@@UFormatEntry@2@@@QEAAXPEAXAEBQEAUFormat@Objdfcf90@@_K@Z
#include "Objdfcf90.h"

// Insert a format using the already calculated hash.
template void Objdfcf90::Table::Add(void*, Objdfcf90::Format* const&, UPInt);
