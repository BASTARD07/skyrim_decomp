# 0x11176b0 Obj11176b0::Function11176b0

<!-- tags: construct/loop -->

- Function: 0x11176b0 Obj11176b0::Function11176b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 572/1219 (aligned_matching_bytes)
- Attempts: 6

## What differed

The assembler dispatch and stack size matched, but the jump loop saved its index over both calls and spilled the chunk pointer.

## Spellings tried that did not help

Built a MOPP compiler with a scoped splitter, a shared code buffer and an offset table for jumps across chunks.

## Spelling that fixed it

Unsolved. The two jump operations may be visible to the compiler in the same unit. An inline combine helper was emitted separately.
