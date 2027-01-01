# 0x5f28e0 Obj5f28e0::Function5f28e0

<!-- tags: construct/loop -->

- Function: 0x5f28e0 Obj5f28e0::Function5f28e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 435/717 (aligned_matching_bytes)
- Attempts: 2

## What differed

The comparison loop uses different saved registers and node allocation has a separate head path.

## Spellings tried that did not help

Used pointer-width Shell sort indices, then changed the fallback countdown and node rebuild index.

## Spelling that fixed it

Unsolved. The original list likely combined the first node and allocation paths through an inline constructor.
