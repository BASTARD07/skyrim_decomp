# 0x1143cd0 Obj1143cd0::Function1143cd0

<!-- tags: wall/register-schedule -->

- Function: 0x1143cd0 Obj1143cd0::Function1143cd0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 1004/1004 (aligned_matching_bytes)
- Attempts: 9

## What differed

At 974 of 1004 bytes the compiler wrote the lower bound before the face index and loaded it again for the array append.

## Spellings tried that did not help

Tried heap arrays, separate margin paths, packed length extraction, precise and fast arithmetic and the order of index and bound stores.

## Spelling that fixed it

Compute the new lower bound locally, assign the face index, then store the lower bound just before appending the box.
