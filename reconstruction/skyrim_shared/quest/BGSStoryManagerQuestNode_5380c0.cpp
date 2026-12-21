// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5380c0 BGSStoryManagerQuestNode::Function5380c0
// Adapted bodies: none
#include "BGSStoryManagerQuestNode_5380c0.h"

bool BGSStoryManagerQuestNode::Function5380c0(std::uint64_t a_key, std::uint32_t a_bit)
{
	std::uint32_t value = 0;
	std::uint32_t hash;
	CRC32Calculator::SizeOf64(hash, a_key);

	auto* entries = perQuestFlags.table.entries;
	if (entries) {
		auto* entry = &entries[hash & (perQuestFlags.table.capacity - 1)];
		if (entry->next) {
			do {
				if (entry->key == a_key) {
					value = entry->value;
					break;
				}
				entry = entry->next;
			} while (entry != perQuestFlags.table.sentinel);
		}
	}
	return (value & (1u << a_bit)) != 0;
}
