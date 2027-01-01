# 0x1079410 Obj1079410::Function1079410

<!-- tags: wall/register-schedule -->

- Function: 0x1079410 Obj1079410::Function1079410
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 108/108 (aligned_matching_bytes)
- Attempts: 3

## What differed

The first two forms share a saved null pointer across the calls and bypass the final test on several lookup paths.

## Spellings tried that did not help

Tried a nested lookup, one early-return helper and a separate shape wrapper accessor on a known body.

## Spelling that fixed it

Use successive optional collision and body lookups, then isolate the collidable and user data accesses in a helper taking a body reference.
