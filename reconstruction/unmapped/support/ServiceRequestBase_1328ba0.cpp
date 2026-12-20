// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// kNoValue: GUESS(low)
// 0x1328ba0 ServiceRequestBase::GetUnk3B8
// 0x13d67c0 ServiceRequestBase::GetResponseUnk78
// CI hash: 0x1328ba0 ?GetUnk3B8@ServiceRequestBase@@UEBAPEB_WXZ
// CI hash: 0x13d67c0 ?GetResponseUnk78@ServiceRequestBase@@UEBA_JXZ
#include "ServiceRequestBase_1328ba0.h"

namespace
{
    // What a request that does not replace GetResponseUnk78 returns.
    constexpr std::int64_t kNoValue = -1;
}

// Returns the wide text at 3B8.
const wchar_t* ServiceRequestBase::GetUnk3B8() const
{
    return unk003B8.Get();
}

// Returns a fixed value; a request replaces this function to return its response's value.
std::int64_t ServiceRequestBase::GetResponseUnk78() const
{
    return kNoValue;
}
