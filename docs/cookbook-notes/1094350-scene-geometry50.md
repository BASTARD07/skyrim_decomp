# 0x1094350 Obj1094350::Function1094350

<!-- tags: wall/register-schedule -->

- Function: 0x1094350 Obj1094350::Function1094350
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 136/290 (aligned_matching_bytes)
- Attempts: 6

## What differed

The closest size was 287/290. The orientation flag and wrapper occupy different registers and the saves move.

## Spellings tried that did not help

Tried a typed collection, a shared shape lookup and separate vertical and projected comparisons for both contact directions.

## Spelling that fixed it

Unsolved. Keeping the collection and the offset-derived owner live for the child lookup changes register allocation.
