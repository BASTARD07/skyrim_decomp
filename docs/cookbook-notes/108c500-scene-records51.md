# 0x108c500 Obj108c500::Function108c500

<!-- tags: abi/exception -->

- Function: 0x108c500 Obj108c500::Function108c500
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 180/233 (aligned_matching_bytes)
- Attempts: 4

## What differed

The delete overload restored exception coverage. The object and decrement constant still occupy opposite registers at 180/233.

## Spellings tried that did not help

Used NiPointer assignment and the usual settings delete overload with a scrap release function and a member disposal method.

## Spelling that fixed it

Unsolved. The allocator keeps the record pointer live until the second release, competing with the reference count update.
