# 0xaef490 Functionaef490

<!-- tags: method/diagnostic -->

- Function: 0xaef490 Functionaef490
- Label: GUESS(low)
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 66/66 (aligned_matching_bytes)
- Attempts: 4

## What differed

The node lookup returned a wide integer. The compiler extended its low signed part before loading the array descriptor. The target loaded the descriptor first and used a shorter extension.

## Spellings tried that did not help

Keeping the full lookup result and narrowing it inside the array subscript left a size difference. Disabling exception handling did not close it. Switching to the newer compiler widened the gap.

## Spelling that fixed it

Narrow the result to an `int` when declaring the index and add that index to the element pointer. Both changes were made together, so the effect of each alone is unknown.
