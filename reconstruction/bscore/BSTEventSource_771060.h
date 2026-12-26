// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations after the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// BSTEventSource, BSTEventSource::AddEventSink, a_sink: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the templates of this name in skyrim/interface/MainMenu_957e10.h and havok/BSAnimationGraphManager_bc0d60.h come with another menu base or other array classes
// BSTEventSource::unk00: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSTEventSink.h"

// Tells its sinks about events; only the call that adds a sink is declared.
template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);

    std::uint8_t unk00[0x58];  // 00
};
