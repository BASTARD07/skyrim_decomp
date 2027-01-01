// Source exposure: mixed (community headers, CrashLogger PDB names and the pinned image listing).
// Code origin: declarations from the character value queries.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// GetActorValue, GetPermanentActorValue, GetBaseActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class ActorValueOwner
{
public:
	virtual ~ActorValueOwner();
	virtual float GetActorValue(std::int32_t a_actorValue) const;  // slot 01 (0x08)
	virtual float GetPermanentActorValue(std::int32_t a_actorValue) const;  // slot 02 (0x10)
	virtual float GetBaseActorValue(std::int32_t a_actorValue) const;  // 03
};
static_assert(sizeof(ActorValueOwner) == 8, "ActorValueOwner size");
