# 0x106cbc0 Obj106cbc0::Function106cbc0

<!-- tags: abi/exception -->

- Function: 0x106cbc0 Obj106cbc0::Function106cbc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 615/615 (aligned_matching_bytes)
- Attempts: 6

## What differed

All 615 instruction bytes agree. The first exception map entry starts with transform composition instead of the next call that imports the pose.

## Spellings tried that did not help

Tried a shared stack buffer, an explicit parent lookup and an optional pose chosen only on successful sampling.

## Spelling that fixed it

Unsolved. The compiler may see a nonthrowing transform product in its header. No cleanup is live at that call to justify a declaration change.
