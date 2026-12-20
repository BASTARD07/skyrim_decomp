// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction; listing and CrashLogger PDB types
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x148a60 Effect::GetCost
// Adapted bodies: none
#include "Effect_148a60.h"

float Effect::GetCost(Actor* a_caster) const
{
	float result = cost;
	if (a_caster) {
		// RULE-EXCEPTION: R4, member offset layout is only partially modelled in this stand-in
		const std::uint32_t actorValue = *reinterpret_cast<const std::uint32_t*>(baseEffect + 0x78);
		const std::uint32_t adjusted = actorValue - 6;
		if (adjusted <= 0x11) {
			auto* av = reinterpret_cast<ActorValueOwner*>(reinterpret_cast<std::uint8_t*>(a_caster) + 0xB8);
			const std::int32_t avVal = static_cast<std::int32_t>(av->Function447180(actorValue));
			result = Function421dc0(av, result, avVal);
		}
	}
	return (0.0f < result) ? result : 0.0f;
}
