# 0x1124990 Obj1124990::Function1124990

<!-- tags: wall/register-schedule -->

- Function: 0x1124990 Obj1124990::Function1124990
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 39/208 (aligned_matching_bytes)
- Attempts: 4

## What differed

Block copies became vector operations. Explicit word loads reached 206 of 208 bytes in length but allocated different registers.

## Spellings tried that did not help

Used a typed job header with a union of command pointers, then tested block copies and separate word loads before the stores.

## Spelling that fixed it

Unsolved. The shared copy routine may have different cursor types and the second subtype may clear its extra field through a helper.
