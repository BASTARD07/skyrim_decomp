# 0x11f56a0 Obj11f56a0::Function11f56a0

<!-- tags: wall/register-schedule -->

- Function: 0x11f56a0 Obj11f56a0::Function11f56a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 398/763 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best version matched 398 of 763 bytes. Task construction and the two lookups were present but the saved registers and local handles differed.

## Spellings tried that did not help

Tried the shared path task constructor, counted ownership, process heap allocation and separate read guards for both lookups.

## Spelling that fixed it

Unsolved. The original task allocation wrapper may have its own cleanup and a different return type for the task reference.
