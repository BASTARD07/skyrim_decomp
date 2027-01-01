# 0x113af50 Obj113af50::Function113af50

<!-- tags: wall/register-schedule -->

- Function: 0x113af50 Obj113af50::Function113af50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 400/695 (aligned_matching_bytes)
- Attempts: 6

## What differed

Iterating lower corners recovered the frame pointer but still kept the bundle and limit in different places.

## Spellings tried that did not help

Tried bundled bounds, vector arrays, explicit corner iteration and a range loop with a derived axis.

## Spelling that fixed it

Unsolved. The original coordinate loop likely derived its addressing from a different stack array.
