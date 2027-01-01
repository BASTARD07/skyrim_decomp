# 0x115f070 Obj115f070::Function115f070

<!-- tags: wall/register-schedule -->

- Function: 0x115f070 Obj115f070::Function115f070
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 775/816 (aligned_matching_bytes)
- Attempts: 7

## What differed

Two bound loads and a pointer increment move, and the final split is copied through temporary storage.

## Spellings tried that did not help

Specialized the overlap policy, passed bounds by value to min and max helpers and advanced a pointer in both counting loops.

## Spelling that fixed it

Unsolved. The split result may have used its own assignment helper and a different order of bounds initialization.
