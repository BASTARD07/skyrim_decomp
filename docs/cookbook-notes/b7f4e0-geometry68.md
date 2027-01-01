# 0xb7f4e0 Objb7f4e0::Functionb7f4e0

<!-- tags: wall/register-schedule -->

- Function: 0xb7f4e0 Objb7f4e0::Functionb7f4e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 56/1232 (aligned_matching_bytes)
- Attempts: 4

## What differed

Inlining the batch clone recovered five list copies. The compiler still indexed a compressed switch and carried a single address for the slot.

## Spellings tried that did not help

Reserved a deferred command slot, copied its words and dispatched typed reference, merge and batch cases under the queue lock.

## Spelling that fixed it

Unsolved. Keeping a full list clone in each arm is only part of the issue. The operation union and array access style likely influence the dispatch table.
