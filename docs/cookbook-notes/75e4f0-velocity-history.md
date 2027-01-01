# 0x75e4f0 PlayerCharacter::Function75e4f0

<!-- tags: method/diagnostic -->

- Function: 0x75e4f0 PlayerCharacter::Function75e4f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 392/632 (aligned_matching_bytes)
- Attempts: 6

## What differed

The shared guard reproduced the lock and release. The sample timestamp was loaded after the velocity, and the prefix removal reused a different array base and count. The history may build the sample through an inlined array insertion overload.

## Spellings tried that did not help

- Tried two shared array definitions, a history wrapper, and direct prefix removal.
- Compared point copying, an explicit sample constructor, named time and age values and both floating point modes.

## Spelling that fixed it

none
