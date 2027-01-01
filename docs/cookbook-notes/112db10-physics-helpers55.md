# 0x112db10 Obj112db10::Function112db10

<!-- tags: wall/register-schedule -->

- Function: 0x112db10 Obj112db10::Function112db10
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 677/677 (aligned_matching_bytes)
- Attempts: 4

## What differed

The two child paths with separate state storage used a larger stack frame and matched 482 of 677 bytes.

## Spellings tried that did not help

Tried a loop over children, separate right and left paths, then one temporary for retries and both child states.

## Spelling that fixed it

Declare one split state for the whole traversal and reuse it for the retry copy and both child splits. Keep the two child failure paths distinct.
