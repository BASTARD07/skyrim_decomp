# 0x2ff270 TESObjectREFR::Function2ff270

<!-- tags: method/diagnostic -->

- Function: 0x2ff270 TESObjectREFR::Function2ff270
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 671/671 (aligned_matching_bytes)
- Attempts: 6

## What differed

The direct lookup and removal version aligned completely but lacked an exception state. The normal comparison rejected it.

## Spellings tried that did not help

- Looking up the reservation and clearing it directly when present.

## Spelling that fixed it

Use the reservation update from TESObjectREFR_2ff520.cpp as an inline helper. That routine accepts both set and clear requests, allocating storage only on the first reservation. The marker user routine only requests a release. Keep its separate used-marker allocation in the caller.

I checked the helper separately in a private copy of the recorded SetMarkerReserved. Replacing its update block with `UpdateReservation(extraList, aiMarkerIndex, apActor, abVal)` passed the full practice comparison for 0x2ff520 (421/421), including the path that creates a reservation record. The recorded unit is unchanged.
