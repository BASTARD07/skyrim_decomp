# 0x1126850 Obj1126850::Function1126850

<!-- tags: wall/inlining -->

- Function: 0x1126850 Obj1126850::Function1126850
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 559/742 (aligned_matching_bytes)
- Attempts: 6

## What differed

The stack frame remains larger and the missing shape and collector branches occupy different positions.

## Spellings tried that did not help

Tried shared ray transforms, an explicit hit result, grouped record copies and early exits for failed tests.

## Spelling that fixed it

Unsolved. The ray result lifetime and the shape of the early returns may affect frame reuse and branch placement.
