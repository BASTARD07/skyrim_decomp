// Source exposure: mixed (the anonymous sibling and the pinned image).
// Code origin: adapted from the anonymous sibling for the pinned image.
// Actor::Disable: SIBLING(fo4-private@1b765c70, author-permission); adapted to target call sequence.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:6345
// names: GUESS(low); helper identities and names are unverified.
// 0x6754e0 Actor::Disable
#include "Actor_6754e0.h"

void Actor::Disable()
{
    if (this == player)
    {
        return;
    }
    if ((unsigned char)(formFlags >> 11) & 1)
    {
        return;
    }
    taskQueue->QueueDisableReference(this);
}
