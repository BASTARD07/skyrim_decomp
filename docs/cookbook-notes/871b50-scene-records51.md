# 0x871b50 Obj871b50::Function871b50

<!-- tags: wall/register-schedule -->

- Function: 0x871b50 Obj871b50::Function871b50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 237/307 (aligned_matching_bytes)
- Attempts: 6

## What differed

With the single-pointer helper the counts load through the array instead of its owner and two registers trade places.

## Spellings tried that did not help

Tested typed save loops and a single-pointer count helper. Excluded a byte match with a redundant pointer test (rule 5827).

## Spelling that fixed it

Unsolved. Inlining the conversion to the array count base may affect the address used for the load.
