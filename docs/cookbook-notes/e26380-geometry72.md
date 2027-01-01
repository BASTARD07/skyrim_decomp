# 0xe26380 Obje26380::Functione26380

<!-- tags: wall/register-schedule -->

- Function: 0xe26380 Obje26380::Functione26380
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 368/900 (aligned_matching_bytes)
- Attempts: 3

## What differed

The placement of the binding and nine temporary edges differs. Leaving the edge kind to the producer recovered the gaps between initialized points.

## Spellings tried that did not help

Modeled the single-fill path through the existing binding builder and compared it with the path that transforms every paged vertex.

## Spelling that fixed it

Unsolved. The record constructor appears to initialize pairs of vertices. The exact point representation and the helper for selecting a valid fill remain uncertain.
