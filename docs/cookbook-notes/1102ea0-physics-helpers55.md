# 0x1102ea0 Obj1102ea0::Function1102ea0

<!-- tags: wall/register-schedule -->

- Function: 0x1102ea0 Obj1102ea0::Function1102ea0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 287/358 (aligned_matching_bytes)
- Attempts: 6

## What differed

The search and hit return use different registers and the growth block starts at a different offset.

## Spellings tried that did not help

Tried a typed entry search, placement copy and shared recursive child collector with different index widths.

## Spelling that fixed it

Unsolved. The compiler combines the search index and cursor differently when the match index is reused.
