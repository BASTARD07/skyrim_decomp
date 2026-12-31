# 0xd2da00 Objd2da00::Functiond2da00

<!-- tags: construct/loop -->

- Function: 0xd2da00 Objd2da00::Functiond2da00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 556/569 (aligned_matching_bytes)
- Attempts: 8

## What differed

Best 556/569 with indexed register reset. Padding moved from the size store to the second stack loop.

## Spellings tried that did not help

Tried both paged stacks with a typed register array, shared reverse destruction, and separate reserve and resize paths.

## Spelling that fixed it

Unsolved. The compiler may have seen a different inlining boundary in the register array resize.
