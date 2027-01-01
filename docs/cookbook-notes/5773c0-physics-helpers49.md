# 0x5773c0 Obj5773c0::Function5773c0

<!-- tags: abi/exception -->

- Function: 0x5773c0 Obj5773c0::Function5773c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 228/263 (aligned_matching_bytes, measured from the saved comparison objects)
- Attempts: 5

## What differed

The same-length candidate differs in exception states and in the registers used by the name comparison.

## Spellings tried that did not help

Used the shared write guard, typed records, direct deletion and an explicit call to the existing deleting destructor.

## Spelling that fixed it

Unsolved. The lifetime of a temporary in the comparison or deletion may affect cleanup state.
