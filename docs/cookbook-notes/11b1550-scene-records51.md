# 0x11b1550 Scaleform::HeapPT::AllocLite::TrimSegment

<!-- tags: wall/inlining -->

- Function: 0x11b1550 Scaleform::HeapPT::AllocLite::TrimSegment
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 325/334 (aligned_matching_bytes)
- Attempts: 5

## What differed

An inline lower bound was already guaranteed by the lookup. The general check matched either the trim or both pool functions, never all three.

## Spellings tried that did not help

['Tried the shared trees and a generic byte range check for both free runs and pool chunks.']

## Spelling that fixed it

Unsolved. The two callers compare the address and start in opposite orders. An independent range abstraction remains unconfirmed.
