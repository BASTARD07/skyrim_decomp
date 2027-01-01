# 0x13f89a0 Obj13f89a0::Function13f89a0

<!-- tags: abi/exception -->

- Function: 0x13f89a0 Obj13f89a0::Function13f89a0
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 360/360 (aligned_matching_bytes)
- Attempts: 4

## What differed

Before grouping the twelve buffers, the closest range move was two bytes too short.

## Spellings tried that did not help

Compared the standard allocator-aware move with the shared content parts before introducing the release note group.

## Spelling that fixed it

Group the twelve note buffers in a type with a defaulted nonthrowing move so its exception boundary covers just the array.
