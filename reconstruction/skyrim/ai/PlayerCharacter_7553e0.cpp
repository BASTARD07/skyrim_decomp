// Source exposure: mixed (community declarations; names from the public Fallout 4 sibling and CrashLogger; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_c_f4.cpp:609
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7553e0 PlayerCharacter::GetNumberOfFollowers
// CI hash: 0x7553e0 ?GetNumberOfFollowers@PlayerCharacter@@QEAAHXZ
// Adapted bodies: the walk over the followers is shaped like the merged skyrim_shared/extradata/ExtraFollower_180a90.cpp, which adapts the cited sibling body (CC0-1.0).
#include "PlayerCharacter_7553e0.h"

// Counts the actors that follow the player and forgets those that are gone or no longer do.
// NOTE: the original takes the list from the global player and not from its own object.
std::int32_t PlayerCharacter::GetNumberOfFollowers()
{
    std::int32_t         count = 0;
    BSWriteLockGuard     guard(g_player3230778->extraList.lock);
    ExtraFollower* const followers = g_player3230778->extraList.GetFollower();
    if (followers) {
        auto position = followers->actorFollowers.QBegin();
        while (position != followers->actorFollowers.QEnd()) {
            ActorPointer18ff80 follower((*position).actor);
            if (follower && follower->IsFollowing(this)) {
                ++count;
                ++position;
            } else {
                position = followers->actorFollowers.RemoveFast(position, 1);
            }
        }
    }
    return count;
}
