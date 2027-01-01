# 0x9c49f0 Obj9c49f0::Function9c49f0

<!-- tags: wall/register-schedule -->

- Function: 0x9c49f0 Obj9c49f0::Function9c49f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 769/806 (aligned_matching_bytes)
- Attempts: 6

## What differed

The final two string scans allocate their length counters differently, and one outgoing text pointer uses another register.

## Spellings tried that did not help

Tried combined string lengths in both orders, individual length locals, and named formatter arguments.

## Spelling that fixed it

Unsolved. String conversion helpers may change which length and formatting arguments remain live.
