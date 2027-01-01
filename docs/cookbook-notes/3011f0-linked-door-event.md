# 0x3011f0 TESObjectREFR::Function3011f0

<!-- tags: method/diagnostic -->

- Function: 0x3011f0 TESObjectREFR::Function3011f0
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 358/358 (aligned_matching_bytes)
- Attempts: 2

## What differed

The second notification owns a copy of the linked door reference. With a declaration-only handle lookup, the compiler had to assume the output pointer could change during notification setup.

## Spellings tried that did not help

- A local handle wrapper that passed the output pointer to an external lookup required a fresh check of the door.

## Spelling that fixed it

Use BSPointerHandle_194880.h for the manager, the reference resolved from a handle and the event's NiPointer. The manager has a visible lookup body and the pointer has the shared copy constructor. Pass the first resolved reference to SendLockChangedEvent. For the linked door, construct TESLockChangedEvent from the resolved reference and send it through the lock event source as in ScriptEventSourceHolder_2fbd10.cpp.
