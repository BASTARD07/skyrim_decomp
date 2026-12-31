// Source exposure: mixed (pinned image, merged hash table and counted pointer headers and CommonLibSSE-NG declarations).
// Code origin: instantiation of the shared GHashSetBase with a counted text format.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xdfcd30 GHashSetBase::Add, with a known hash, Objdfcd30::Table
// Adapted bodies: GHashSetBase::Add and entry operations from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), as cited in GHashSetBase.h.
// CI hash: 0xdfcd30 ??$Add@PEAUFormat@Objdfcd30@@@?$GHashSetBase@URef@Objdfcd30@@UHash@2@U?$HeapHashAllocator@$01@@UFormatEntry@2@@@QEAAXPEAXAEBQEAUFormat@Objdfcd30@@_K@Z
#include "Objdfcd30.h"

// Insert a text format using the already calculated hash.
template void Objdfcd30::Table::Add(void*, Objdfcd30::Format* const&, UPInt);
