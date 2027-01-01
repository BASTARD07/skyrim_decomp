# 0x1128760 Obj1128760::Function1128760

<!-- tags: wall/register-schedule -->

- Function: 0x1128760 Obj1128760::Function1128760
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 305/770 (aligned_matching_bytes)
- Attempts: 6

## What differed

The plane pair and visited array use different saved registers, and the pair lookup walks by pointer.

## Spellings tried that did not help

Tried inline pair storage, a typed search, a saved cross product and a common return for the two corner tests.

## Spelling that fixed it

Unsolved. The compiler keeps the array capacity live and handles the search index differently across retries.
