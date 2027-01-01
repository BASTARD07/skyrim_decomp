# 0xdf2810 Objdf2810::Functiondf2810

<!-- tags: wall/inlining -->

- Function: 0xdf2810 Objdf2810::Functiondf2810
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 464/847 (aligned_matching_bytes)
- Attempts: 6

## What differed

The decoder branches agree on the image sizes. Resource cleanup after an open failure and the two deferred constructors share different exits.

## Spellings tried that did not help

Tried a source descriptor with a file or image, shared counted pointers, separate readers and three constructors for upload policies.

## Spelling that fixed it

Unsolved. The image reference may outlive both the file and texture. Keeping the caller's heap and the decoder's optional heap distinct influences the register choice.
