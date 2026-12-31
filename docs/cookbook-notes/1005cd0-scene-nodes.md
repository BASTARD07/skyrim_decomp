# 0x1005cd0 Obj1005cd0::Function1005cd0

<!-- tags: construct/loop -->

- Function: 0x1005cd0 Obj1005cd0::Function1005cd0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 193/807 (aligned_matching_bytes)
- Attempts: 5

## What differed

The branch totals, stream setup and triangle addressing use different registers. The loop advances a pointer directly.

## Spellings tried that did not help

Tried aggregate and component index writes, saved the position base and varied the index width on the strip loop.

## Spelling that fixed it

Unsolved. The original triangle writer likely indexes a block of four faces and keeps ownership of the allocated buffer separately.
