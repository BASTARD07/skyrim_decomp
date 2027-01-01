# 0xe5ec40 Obje5ec40::Functione5ec40

<!-- tags: wall/inlining -->

- Function: 0xe5ec40 Obje5ec40::Functione5ec40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 645/711 (aligned_matching_bytes)
- Attempts: 4

## What differed

The compiler added the name offset before testing version 11. The image computes it separately in the two branches. One indexed load swapped operands.

## Spellings tried that did not help

Reused the adjacent stream reader and the counted rows. Tried a typed name reference and a row method for the version-dependent read.

## Spelling that fixed it

Unsolved. The two branches both use the same subobject, so this compiler can share its address. Keeping the row pointer in a local did not separate the additions.
