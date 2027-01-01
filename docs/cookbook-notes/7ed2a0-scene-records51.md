# 0x7ed2a0 Obj7ed2a0::Function7ed2a0

<!-- tags: wall/register-schedule -->

- Function: 0x7ed2a0 Obj7ed2a0::Function7ed2a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 148/224 (aligned_matching_bytes)
- Attempts: 4

## What differed

With separate guards only the registers holding the collection and saved context are exchanged.

## Spellings tried that did not help

Compared a combined scope object, two independent guards, alternate context storage and an inline drain operation.

## Spelling that fixed it

Unsolved. The compiler may give the lifetime of the saved context a different priority.
