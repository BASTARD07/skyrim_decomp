# 0xd0d0d0 Objd0d0d0::Functiond0d0d0

<!-- tags: wall/register-schedule -->

- Function: 0xd0d0d0 Objd0d0d0::Functiond0d0d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 87/808 (aligned_matching_bytes)
- Attempts: 6

## What differed

The null comparison and tag dispatch aligned but the switch body and stack size varied. The best reported alignment was 87 of 808 bytes.

## Spellings tried that did not help

Tried a switch with recursive numeric coercion, separate object conversion and temporary string references or named strings.

## Spelling that fixed it

Unsolved. The compiler may need a shared conversion path for several cases and one temporary slot for both recursive calls.
