# 0x120a8f0 Obj120a8f0::Function120a8f0

<!-- tags: wall/register-schedule -->

- Function: 0x120a8f0 Obj120a8f0::Function120a8f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 219/362 (aligned_matching_bytes)
- Attempts: 6

## What differed

The scratch allocator fixes the array owner address. The two arguments remain exchanged and acquisition is still different.

## Spellings tried that did not help

Used the shared scrap array, a two-pointer iterator and smart pointer assignment or construction inside the traversal.

## Spelling that fixed it

Unsolved. Building the iterator by value recovers its initial empty state but changes which locals are kept through cleanup.
