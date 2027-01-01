# 0xe6ced0 Obje6ced0::Functione6ced0

<!-- tags: wall/inlining -->

- Function: 0xe6ced0 Obje6ced0::Functione6ced0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 394/748 (aligned_matching_bytes)
- Attempts: 5

## What differed

Both searches expanded. Each forward scan still branched differently around the line feed test and the saved registers changed.

## Spellings tried that did not help

Adapted the adjacent 112-entry search with separate masks, held both UTF-16 codes and split the final whitespace scan.

## Spelling that fixed it

Unsolved. The image tests the text pointer after scanning it. A common helper that can also serve a caller without text might explain that test.
