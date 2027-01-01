// Source exposure: mixed (community headers through thirdparty/scaleform/GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted template in GHashSetBase.h using the stand-in types of the unit's header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1b110 GHashSetBase::Add<Callback_d1b110>, CallbackSet_d1b110
// CI hash: 0xd1b110 ??$Add@UCallback_d1b110@@@?$GHashSetBase@UCallback_d1b110@@UCallbackHash_d1b110@@U?$AutoHashAllocator@$0BED@@@V?$GHashsetEntry@UCallback_d1b110@@UCallbackHash_d1b110@@@@@@QEAAXPEAXAEBUCallback_d1b110@@_K@Z
// Adapted bodies: GHashSetBase::Add and CheckExpand, through thirdparty/scaleform/GHashSetBase.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT).
#include "FreeFunction_d1b110.h"

// callee at 0xd1c150, declared only
template <>
GHashsetEntry<Callback_d1b110, CallbackHash_d1b110>::GHashsetEntry(const GHashsetEntry& a_entry);

// callee at 0xd2f520, declared only
template <>
void CallbackSet_d1b110::SetRawCapacity(void* a_memAddr, UPInt a_newSize);

// Insert a callback with its previously computed hash.
template void CallbackSet_d1b110::Add<Callback_d1b110>(void*, const Callback_d1b110&, UPInt);

// Keep the existing free-function interface for callers of the draft.
void Functiond1b110(CallbackSet_d1b110* a_set, void* a_memAddr, const Callback_d1b110& a_callback, UPInt a_hashValue)
{
    a_set->Add(a_memAddr, a_callback, a_hashValue);
}
