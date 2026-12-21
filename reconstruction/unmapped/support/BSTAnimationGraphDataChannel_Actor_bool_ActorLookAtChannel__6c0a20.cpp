// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing; nothing adapted from an upstream body.
// SPDX-License-Identifier: CC0-1.0
// 0x6c0a20 BSTAnimationGraphDataChannel_Actor_bool_ActorLookAtChannel_::PollChannelUpdateImpl
// Adapted bodies: none
#include "BSTAnimationGraphDataChannel_Actor_bool_ActorLookAtChannel__6c0a20.h"

// Polls the sub-object with the owner block and the flag, then applies the polled result.
void BSTAnimationGraphDataChannel_Actor_bool_ActorLookAtChannel_::PollChannelUpdateImpl(bool a_flag)
{
    ChannelPollResult result;
    sub20.Update(unknown10, a_flag, sub20.key, &result);
    Apply(&result);
}
