# 0x1201660 Obj1201660::Function1201660

<!-- tags: abi/exception -->

- Function: 0x1201660 Obj1201660::Function1201660
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 341/349 (aligned_matching_bytes)
- Attempts: 4

## What differed

Best 341/349. The cell buffer base still occupies another register. The free table lookup also changed exception data.

## Spellings tried that did not help

Reused the cell update with the shared array, separate key and item loads and the free lookup taking a typed table.

## Spelling that fixed it

Unsolved. The temporary holding the array pointer competes with the lookup arguments before the first call.
