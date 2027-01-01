# 0x1124db0 Obj1124db0::Function1124db0

<!-- tags: construct/loop -->

- Function: 0x1124db0 Obj1124db0::Function1124db0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 320/444 (aligned_matching_bytes)
- Attempts: 6

## What differed

The shape loads move past the collector stores and the reservation and copy loops use different registers.

## Spellings tried that did not help

Reused the fixed buffer collector and dispatcher with typed point reservations and grouped word copies.

## Spelling that fixed it

Unsolved. The command loop bound and the lifetime of the two shape pointers may change scheduling.
