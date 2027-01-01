# 0xd0c870 Objd0c870::Functiond0c870

<!-- tags: wall/inlining -->

- Function: 0xd0c870 Objd0c870::Functiond0c870
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 430/817 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best shape matched 430 of 817 bytes. Each ordering branch kept its own string cleanup, and the conversion scratch area grew.

## Spellings tried that did not help

Tried named string temporaries, a comparison helper and swapping the numeric operands before checking for unordered results.

## Spelling that fixed it

Unsolved. The original string operators may bind two temporary references in a single expression and share their destruction across the comparison paths.
