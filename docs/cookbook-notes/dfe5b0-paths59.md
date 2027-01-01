# 0xdfe5b0 Objdfe5b0::Functiondfe5b0

<!-- tags: wall/inlining -->

- Function: 0xdfe5b0 Objdfe5b0::Functiondfe5b0
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 701/701 (aligned_matching_bytes)
- Attempts: 4

## What differed

Caching a pointer to the first slot caused an extra adjustment before hashing. Caching only the mask left a table reload after the call.

## Spellings tried that did not help

Tried a shared cached entry with explicit comparison of paragraph fields, caching the mask alone and caching the table for chain traversal.

## Spelling that fixed it

Keep the table header and mask for the chain search. Address slots from that header and initialize both cursor members on each construction path.
