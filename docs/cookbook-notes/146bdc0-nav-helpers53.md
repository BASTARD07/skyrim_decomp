# 0x146bdc0 Obj146bdc0::Function146bdc0

<!-- tags: wall/register-schedule -->

- Function: 0x146bdc0 Obj146bdc0::Function146bdc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 155/582 (aligned_matching_bytes)
- Attempts: 4

## What differed

The strongest score still leaves the span helper out of line and uses a different cleanup frame for the progress object.

## Spellings tried that did not help

Tried a typed page buffer, a callback and proxy from shared headers, alternate progress ownership and direct span construction.

## Spelling that fixed it

Unsolved. The progress factory and suffix view likely need different inline boundaries and exception lifetimes.
