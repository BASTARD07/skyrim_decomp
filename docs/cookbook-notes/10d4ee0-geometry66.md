# 0x10d4ee0 Obj10d4ee0::Function10d4ee0

<!-- tags: construct/loop -->

- Function: 0x10d4ee0 Obj10d4ee0::Function10d4ee0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 436/919 (aligned_matching_bytes)
- Attempts: 4

## What differed

The expansion loop spills different locals and handles the entity pointer differently across the bounds refresh.

## Spellings tried that did not help

Compared indexed and cursor walks, a countdown for prefetching and a shared expansion shift.

## Spelling that fixed it

Unsolved. The original loop may separate the pointer passed for refresh from the bounds source.
