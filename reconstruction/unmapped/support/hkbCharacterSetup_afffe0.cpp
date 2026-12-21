// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xafffe0 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xafffe0 hkbCharacterSetup::getRetargetingSkeletonMapper
// Adapted bodies: none
#include "hkbCharacterSetup_afffe0.h"

hkaSkeletonMapper* hkbCharacterSetup::getRetargetingSkeletonMapper(const char* a_name) const
{
    for (std::int32_t i = 0; i < retargetingSkeletonMappers.size; ++i) {
        hkaSkeletonMapper* mapper = retargetingSkeletonMappers.data[i].ptr;
        if (hkString::strCmp(mapper->skeletonA->name.c_str(), a_name) == 0) {
            return mapper;
        }
    }
    return nullptr;
}
