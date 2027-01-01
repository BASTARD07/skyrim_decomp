# 0xe91060 Obje91060::Functione91060

<!-- tags: wall/register-schedule -->

- Function: 0xe91060 Obje91060::Functione91060
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 218/689 (aligned_matching_bytes)
- Attempts: 6

## What differed

At 218/689 the dispatch on the best move agreed, but the count stayed in a register rather than being reloaded after the two output stores.

## Spellings tried that did not help

Tried a farthest-pair walk using shared vertex pages, two wrapped indices, four local references and three candidate distances.

## Spelling that fixed it

Unsolved. The point lookup lifetimes and potential aliasing between the indices and output parameters may affect which registers survive the loop.
