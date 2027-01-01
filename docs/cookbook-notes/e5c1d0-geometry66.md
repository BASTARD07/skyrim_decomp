# 0xe5c1d0 Obje5c1d0::Functione5c1d0

<!-- tags: wall/register-schedule -->

- Function: 0xe5c1d0 Obje5c1d0::Functione5c1d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 318/651 (aligned_matching_bytes)
- Attempts: 5

## What differed

At 652 bytes the owner stayed in a register across the append. The source and destination entry bases used opposite registers.

## Spellings tried that did not help

Used shared reference counts and arrays with nested lookup flags, copy-on-miss and a keyed accumulation loop.

## Spelling that fixed it

Unsolved. Keeping the entry by reference changed the append path. The row lookup and the two array helper lifetimes may still be coupled differently.
