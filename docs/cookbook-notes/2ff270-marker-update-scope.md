# 0x2ff270 TESObjectREFR::Function2ff270

<!-- tags: method/diagnostic -->

- Function: 0x2ff270 TESObjectREFR::Function2ff270
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 671/671 (aligned_matching_bytes)
- Attempts: 5

## What differed

The direct lookup and removal version aligned completely but lacked an exception state. The normal comparison rejected it.

## Spellings tried that did not help

- Looking up the reservation and clearing it directly when present.

## Spelling that fixed it

Both lists need storage when adding a marker and leave missing data alone when clearing one. Use a common helper to create a missing record on demand. The reservation update follows the set and clear paths in TESObjectREFR_2ff520.cpp. This caller only clears reservations, but it both sets and clears used markers. The full comparator then accepted the exception states.
