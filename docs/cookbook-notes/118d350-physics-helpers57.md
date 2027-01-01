# 0x118d350 Obj118d350::Function118d350

<!-- tags: construct/loop -->

- Function: 0x118d350 Obj118d350::Function118d350
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 570/570 (aligned_matching_bytes)
- Attempts: 4

## What differed

The local comparison passed, but the generic stride loop copies three sources to the same destination. Held under the dead-statement rule.

## Spellings tried that did not help

Tried a shared loop, separate stride loops and a switch over the three fixed strides.

## Spelling that fixed it

Unsolved. The import table identifies the callee as memcpy, so the final copy overwrites two earlier results.
