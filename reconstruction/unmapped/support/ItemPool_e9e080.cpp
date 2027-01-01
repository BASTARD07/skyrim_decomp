// Source exposure: mixed (pinned image listing and community, CrashLogger and public Fallout 4 sibling exposure via GRefCountImplCore.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe9d5d0 ItemPool::ItemPool
// CI hash: 0xe9d5d0 ??0ItemPool@@QEAA@XZ
// 0xe9e080 ItemPool::~ItemPool
// CI hash: 0xe9e080 ??1ItemPool@@QEAA@XZ
#include "ItemPool_e9e080.h"

// Starts with empty storage and empty buckets.
ItemPool::ItemPool()
    : unk000(0)
    , unk008(0)
    , unk010(0)
    , unk018(0)
    , unk560(0)
    , unk568(0)
    , unk570(0)
    , unk5B0(1.0f)
    , unk5B4(0.0625f)
    , unk5F8(0)
    , unk600(Ownere853c0::kLimitMax)
    , unk604(Ownere853c0::kLimitMin)
    , unk608(1.0f)
    , unk60C(1.0f)
    , unk610(0.0f)
    , unk614(0.0f)
    , unk618(false)
    , unkAE0(0)
    , unkB58{ 0, 0, 0, 0 }
    , unkB78(0)
    , unkB80(0)
    , unkB88(0)
{
    for (std::uint32_t i = 0; i < kBuckets; ++i) {
        buckets[i].item = nullptr;
        buckets[i].unk20 = 0;
    }
}

// Releases the cached items, then the storage in reverse order of its members.
ItemPool::~ItemPool()
{
    Clear();
    ReleaseTail(&tail);
    ReleaseCache(&cache);
    ReleaseStorage(&indexed);
    ReleaseLines(&lines);
    ReleasePages(&pages);
}
