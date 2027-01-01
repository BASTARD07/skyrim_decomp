# 0x73d5e0 Obj73d5e0::Function73d5e0

<!-- tags: wall/register-schedule -->

- Function: 0x73d5e0 Obj73d5e0::Function73d5e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 309/831 (aligned_matching_bytes)
- Attempts: 2

## What differed

Both drafts keep the channel append work out of line and allocate less stack storage.

## Spellings tried that did not help

Used shared scene nodes and intrusive pointers, then changed the channel allocator interface.

## Spelling that fixed it

Unsolved. The channel container likely uses a different allocation callback and a smaller inline insertion method.
