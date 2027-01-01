# 0xe3d7a0 Obje3d7a0::Functione3d7a0

<!-- tags: wall/register-schedule -->

- Function: 0xe3d7a0 Obje3d7a0::Functione3d7a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 151/798 (aligned_matching_bytes)
- Attempts: 5

## What differed

The iterator outlived the final format update. The source index still stayed in a register across the copy and the frame was sixteen bytes smaller.

## Spellings tried that did not help

Separated the text insertion and copied each span with the shared format allocator. Tested signed indices and a longer iterator lifetime.

## Spelling that fixed it

Unsolved. The destination index and current range share different lifetimes depending on whether a text or range helper owns each temporary.
