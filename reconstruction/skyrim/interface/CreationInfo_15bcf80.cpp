// Source exposure: mixed (the pinned image listing; community declarations and names from CommonLibSSE-NG through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15bcf80 CreationInfo_15bcf80::IsKnownId
// CI hash: 0x15bcf80 ?IsKnownId@CreationInfo_15bcf80@@QEBA_NVBSString@@@Z
// Adapted bodies: none
#include "CreationInfo_15bcf80.h"

#include <cstring>

// True unless the identifier is the one that stands for no known content.
bool CreationInfo_15bcf80::IsKnownId(BSString a_id) const
{
    // literal: OBSERVED; the identifier the function compares with
    return std::strcmp(TextOf_15bcf80(a_id), "TUNKNOWN_") != 0;
}
