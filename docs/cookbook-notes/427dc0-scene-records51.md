# 0x427dc0 Obj427dc0::Function427dc0

<!-- tags: wall/register-schedule -->

- Function: 0x427dc0 Obj427dc0::Function427dc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 183/300 (aligned_matching_bytes)
- Attempts: 3

## What differed

The unique pointer reset adds a boundary after release and changes the saved registers and queue argument setup.

## Spellings tried that did not help

Compared a direct entry reset, unique ownership with a release deleter and an encapsulated path constructor.

## Spelling that fixed it

Unsolved. The path wrapper or entry owner may have a different cleanup boundary.
