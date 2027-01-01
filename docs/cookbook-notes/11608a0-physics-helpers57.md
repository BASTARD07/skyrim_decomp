# 0x11608a0 Obj11608a0::Function11608a0

<!-- tags: construct/loop -->

- Function: 0x11608a0 Obj11608a0::Function11608a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 282/971 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best version matched 282 of 971 bytes. The allocator calls matched but parameter spills, stack offsets and loop register choices differed.

## Spellings tried that did not help

Tried a four-part query with shared contexts, temporary allocator access through a base reference and several buffer initializations.

## Spelling that fixed it

Unsolved. A different lifetime for the two work arrays or the input and job references may affect which registers survive the split.
