// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; sibling sources; the pinned image listing).
// Code origin: written from the listing; the compared body corresponds to the sister function cited below and was compared with it afterwards; the array and pointer accessors are adapted from the community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbc1a00 BSAnimationGraphManager::UpdateChannels
// Adapted bodies: BSAnimationGraphManager::UpdateChannels corresponds to the sister body cited below; the array and pointer accessors in the header, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h and BSTSmartPointer.h (MIT); shortened, without assertions.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_9_o2.cpp:399
#include "BSAnimationGraphManager_bc1a00.h"

// Polls every bound channel, telling it whether its name is missing from the bumped channels.
void BSAnimationGraphManager::UpdateChannels()
{
    constexpr std::int32_t kNotFound = -1;
    for (auto& channel : boundChannels) {
        const std::int32_t index = Functionbc21e0(bumpedChannels, channel->channelName, 0, ChannelNameCompare());
        channel->PollChannelUpdateImpl(index == kNotFound);
    }
}
