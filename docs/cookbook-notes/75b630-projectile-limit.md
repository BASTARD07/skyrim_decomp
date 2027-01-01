# 0x75b630 PlayerCharacter::Function75b630

<!-- tags: method/diagnostic -->

- Function: 0x75b630 PlayerCharacter::Function75b630
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 318/481 (aligned_matching_bytes)
- Attempts: 9

## What differed

Copying the new handle before the limit query fixed its early load. Using the shared smart pointer restored both lookup slots. The index, loop flag and selected pointer still received different registers. The scan may be an inlined visitor whose result and current element have different lifetimes.

## Spellings tried that did not help

- Compared out-parameter and by-value handle creation, separate copies for insertion and replacement, and direct lookups versus the shared handle manager.
- Tried a scoped continuation flag, a loop condition, and a named reference to each array entry.

## Spelling that fixed it

none
