# 0xfcb7a0 Objfcb7a0::Functionfcb7a0

<!-- tags: wall/register-schedule -->

- Function: 0xfcb7a0 Objfcb7a0::Functionfcb7a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 19/22 (aligned_matching_bytes)
- Attempts: 7

## What differed

Only the order of the two source loads differs in the best version.

## Spellings tried that did not help

Tried scalar iteration and paired SIMD loads with separate sums before either store.

## Spelling that fixed it

Unsolved. The compiler schedules the low group first even when the high group is loaded first in the source.
