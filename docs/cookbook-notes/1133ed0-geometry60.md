# 0x1133ed0 Obj1133ed0::Function1133ed0

<!-- tags: wall/register-schedule -->

- Function: 0x1133ed0 Obj1133ed0::Function1133ed0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 276/1287 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best alignment was 276 of 1287 bytes. Stack size and register use diverged during index allocation and processing the two leaves.

## Spellings tried that did not help

Tried a stack of aligned split ranges, separate and shared leaf allocation, an initial range by reference and two loop index widths.

## Spelling that fixed it

Unsolved. The original range copy and leaf policy may keep the node manager and the current leaf index live for different lengths of time.
