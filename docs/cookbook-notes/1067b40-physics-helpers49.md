# 0x1067b40 Obj1067b40::Function1067b40

<!-- tags: wall/register-schedule -->

- Function: 0x1067b40 Obj1067b40::Function1067b40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 124/132 (aligned_matching_bytes)
- Attempts: 6

## What differed

Using a snapshot of the scale gives the expected registers and arithmetic. Only the order of the opening three loads differs.

## Spellings tried that did not help

Tried a shared box and point type, extracting scaled lanes, forming the center first, and passing one scale to both conversions.

## Spelling that fixed it

Unsolved. An external scale is fetched before the box. A constant scale changes the register allocation for both point conversions.
