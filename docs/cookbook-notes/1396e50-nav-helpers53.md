# 0x1396e50 Obj1396e50::Function1396e50

<!-- tags: construct/loop -->

- Function: 0x1396e50 Obj1396e50::Function1396e50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 350/566 (aligned_matching_bytes)
- Attempts: 5

## What differed

The range loop reproduces callback cleanup but computes its limit differently and uses a different last-clone slot.

## Spellings tried that did not help

Tried direct dispatch, a by-value submission helper, a standard loop and a range over all but the last listener.

## Spelling that fixed it

Unsolved. An inline listener range may derive its length from a pointer pair and share the clone lifetime across both paths.
