# 0x6f12d0 AIProcess::Function6f12d0

<!-- tags: wall/register-schedule -->

- Function: 0x6f12d0 AIProcess::Function6f12d0 (0x525740 BGSWaterCollisionManager::BGSWaterUpdateI::ClearTrackedRefs is the same case)
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) for the process, reference and handle types; GUESS(low) for the function name
- Outcome: unsolved
- Cause: register-allocation
- Best score: full size, one extra instruction (a reload of the smart pointer's stack slot before the release)
- Attempts: 9

## What differed
Both functions look a reference handle up into a smart pointer, store through a pointer that was loaded from memory
(the process's middle-high data, the reference's loaded data), then release the pointer. Our build reads the smart
pointer's slot again after the store before releasing it; the target releases from the register it already holds.
With the lookup only declared, the compiler must assume the lookup kept the slot's address, so a store through a
pointer read from memory may have changed the slot. The target behaves as if it knew the lookup keeps no such address,
which points to the lookup's body being visible to its compiler, the same root as the note for 0x679590.

Functions whose stores go through `this` or a parameter between the lookup and the release do match, because such
a pointer cannot hold the address of a local created later: 0x490620 BGSProcedureUseMagicExecState::ProcessEvent and
0x32ffc0 ConditionFunctions::IsPlayerGrabbedRef (both in the same PR as this note). A virtual call on the reference
between the lookup and the release (0x78d580) shows the same reload of the slot after the call.

## Spellings tried that did not help
- Keeping the pointer in a named local (`TESObjectREFR* const ref = refr.get()`) and using it for the stores and the test: removes the reloads in the body, not the one before the release.
- Nested tests, an early `continue`, the local before or inside the test, a copy of the list element into a local first: unchanged.
- A user-written `NiPoint3::operator=` (needed for the coordinate copy in 0x6f12d0) closed the copy but not the reload.

## Spelling that fixed it
none. Triage hint: before claiming a handle getter, check whether anything is stored through a loaded pointer, or
called, between the lookup and the release; if so, expect this wall.
