// Source exposure: mixed (community headers; CrashLogger PDB names and layout; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: written from the listing; the compared body corresponds to the sister function cited below and was compared with it afterwards; the shared declarations are in the shared header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSAnimationGraphManager::UpdateChannels corresponds to the sister body cited below; the shared header names its own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_9_o2.cpp:399
// BSAnimationGraphManager, BShkbAnimationGraph, BSAnimationGraphChannel, the arrays and the smart pointer: declared and labelled in gamebryo/nianimation/BSAnimationGraphManager_bc0480.h
// ChannelNameCompare, Functionbc21e0, a_channels, a_name, a_start, a_compare, kNotFound, channel, index: GUESS(low)
// UpdateChannels: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sister function walks the same two channel lists, that both are the same function is a guess
#pragma once

#include "gamebryo/nianimation/BSAnimationGraphManager_bc0480.h"

// guess: compares a channel with a name.
struct ChannelNameCompare
{
};

// guess: the index of the channel with the given name, or -1 when there is none.
std::int32_t Functionbc21e0(BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels, const BSFixedString& a_name, std::uint32_t a_start, const ChannelNameCompare& a_compare);
