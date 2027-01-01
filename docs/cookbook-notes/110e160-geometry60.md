# 0x110e160 Obj110e160::Function110e160

<!-- tags: wall/register-schedule -->

- Function: 0x110e160 Obj110e160::Function110e160
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 437/1060 (aligned_matching_bytes)
- Attempts: 2

## What differed

The temporary buffer setup and three-way sort of individual face indices use different loads and stores.

## Spellings tried that did not help

Tried sorted keys, winding-preserving face checks and two initialization orders for the temporary record array.

## Spelling that fixed it

Unsolved. The inlined copy and ordering operations likely used a more specialized triangle type.
