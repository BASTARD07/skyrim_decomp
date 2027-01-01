# 0x866600 TESObjectREFR::Function866600

<!-- tags: method/diagnostic -->

- Function: 0x866600 TESObjectREFR::Function866600
- Label: GUESS(low)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 617/628 (aligned_matching_bytes)
- Attempts: 10

## What differed

With the sentinel returned early the code reaches the expected length, with a different shared exit and return scheduling. Nesting the valid case trades two floating point registers. An inline distance helper could change the lifetime of the return value at the exit.

## Spellings tried that did not help

- Compared the fast float recipe, a planar helper, separate coordinate deltas and several ways to return an invalid distance.
- The search tested 481 candidates on the nested distance test.

## Spelling that fixed it

none
