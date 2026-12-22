// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x742410 PlayerCharacter::InitiateVampireFeedPackage_14069B980
// Adapted bodies: none.
#include "PlayerCharacter_742410.h"

// Start paired feeding packages and copy the victim's process settings to the player.
void PlayerCharacter::InitiateVampireFeedPackage_14069B980(PlayerCharacterFeedActor* victim, PlayerCharacterFeedRef* focus)
{
    const auto handle = PlayerCharacterFeedHandleValue(victim).value;

    feedState = 0;
    auto* control = *PlayerCharacterFeedPrepare(this);
    control->table->cancel(control);
    playerFlags |= 8;
    process->setOnce(nullptr, this);
    process->clearTracking(0);

    auto* feeding = PlayerCharacterFeedNewPackage(0x25);
    feeding->flags |= 6;
    PlayerCharacterFeedLocation location;
    location.setType(0);
    location.setOwner(this);
    feeding->setLocation(location);
    PlayerCharacterFeedTarget target;
    feeding->setTarget(target);
    feeding->action = 0x1B;
    feeding->target->setType(0);
    feeding->target->setHandle({handle});
    feeding->target->setCount(0);
    process->update();
    table->setActive(this, true);

    process->track(this, PlayerCharacterFeedHandleValue(focus).value);
// NOTE: The caller must supply a victim with an active process.
    process->setMode(victim->process->getMode());
    process->setSource(victim->process->getSource());
    process->setTime(victim->process->getTime());
    process->setState(victim->process->getState());
    table->setPackage(this, feeding, false, true);

    auto* reaction = PlayerCharacterFeedNewPackage(0x1B);
    reaction->flags |= 4;
    reaction->setMode(0);
    victim->table->setPackage(victim, reaction, true, true);
    PlayerCharacterFeedNotify(g_playerCharacterFeedManager);
}
