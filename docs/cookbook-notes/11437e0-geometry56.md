# 0x11437e0 Obj11437e0::Function11437e0

<!-- tags: wall/inlining -->

- Function: 0x11437e0 Obj11437e0::Function11437e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 761/853 (aligned_matching_bytes)
- Attempts: 6

## What differed

Best match was 761 of 853 bytes. The first large block matched apart from a branch distance, but the link decode was one byte longer.

## Spellings tried that did not help

Tried the shared pool allocator, list copy, address maps, indexed vertex rewrites and a packed edge class with a link reference.

## Spelling that fixed it

Unsolved. The constructor or link-key helper likely decodes the signed corner before masking the triangle pointer.
