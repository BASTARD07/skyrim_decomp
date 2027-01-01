# 0x1130820 Obj1130820::Function1130820

<!-- tags: construct/float -->

- Function: 0x1130820 Obj1130820::Function1130820
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 448/785 (aligned_matching_bytes)
- Attempts: 6

## What differed

The closest fast floating point version was one byte short but differed throughout the register saves and count updates.

## Spellings tried that did not help

Tried a guarded partition, cached left and right sizes, fast floating point and delayed midpoint calculation.

## Spelling that fixed it

Unsolved. The optimizer may have kept the fallback midpoint live across a different loop range.
