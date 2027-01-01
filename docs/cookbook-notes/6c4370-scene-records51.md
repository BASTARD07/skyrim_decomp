# 0x6c4370 Obj6c4370::Function6c4370

<!-- tags: wall/register-schedule -->

- Function: 0x6c4370 Obj6c4370::Function6c4370
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 231/275 (aligned_matching_bytes)
- Attempts: 5

## What differed

The version with dispatch on every hit exchanges two registers and schedules the retained pointer copy differently.

## Spellings tried that did not help

Used scoped assignment and a lookup returning a handler by reference. Excluded an earlier version that skipped dispatch for a null handler.

## Spelling that fixed it

Unsolved. The original intrusive pointer may use a different assignment helper or lifetime for the old reference.
