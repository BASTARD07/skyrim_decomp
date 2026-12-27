// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community names, names from symbol maps, sibling names through the included headers).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x755560 PlayerFollowers755560::Contains
#include "PlayerFollowers755560_755560.h"

// Looks for the handle of the actor in the extra data of the player.
bool PlayerFollowers755560::Contains(Actor* a_actor) const
{
    bool found = false;
    if (a_actor) {
        BSReadLockGuard      guard(g_player3230778->extraList.lock);
        ExtraFollower* const followers = g_player3230778->extraList.GetFollowerExtra();
        if (followers) {
            const ActorHandle   handle = a_actor->Function687400();
            std::uint32_t       i = 0;
            const std::uint32_t count = followers->actorFollowers.QSize();
            while (!found && i < count) {
                found = ReadAt(followers->actorFollowers, i).actor == handle;
                ++i;
            }
        }
    }
    return found;
}
