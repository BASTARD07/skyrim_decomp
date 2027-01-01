# 0xe19640 Obje19640::Functione19640

<!-- tags: wall/inlining -->

- Function: 0xe19640 Obje19640::Functione19640
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 265/637 (aligned_matching_bytes)
- Attempts: 6

## What differed

The frame matched with the buffer check enabled. The first interval still branched around the format calls and the previous end was kept as a base pointer.

## Spellings tried that did not help

Merged consecutive intervals into a counted string with shared formatters, distinct final emission and a cutoff for longer lists.

## Spelling that fixed it

Unsolved. Reusing one reference for both interval ends changes which value survives formatting. Sharing the run start assignment moved it past a reload.
