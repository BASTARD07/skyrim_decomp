# 0x122d980 Obj122d980::Function122d980

<!-- tags: wall/register-schedule -->

- Function: 0x122d980 Obj122d980::Function122d980
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 261/751 (aligned_matching_bytes)
- Attempts: 4

## What differed

The build completion and array transfer path appears before the shared request block, with different stack slots and saves.

## Spellings tried that did not help

Tried a common request flag, an explicit switch, a complete agent reference and a different order for the switch cases.

## Spelling that fixed it

Unsolved. The source may have factored the state dispatch and polygon transfer into inline helpers with different branch weights.
