# 0x1382720 Obj1382720::Function1382720

<!-- tags: wall/register-schedule -->

- Function: 0x1382720 Obj1382720::Function1382720
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 264/530 (aligned_matching_bytes)
- Attempts: 3

## What differed

The source range and owner use different registers, with a different reload order after reserve.

## Spellings tried that did not help

Used the shared composite and fixed vector with external growth and clear operations. Compared a range loop, a list reference and explicit iterators.

## Spelling that fixed it

Unsolved. The buffer may return a range wrapper instead of a standard vector pointer.
