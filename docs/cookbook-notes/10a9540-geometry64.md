# 0x10a9540 Obj10a9540::Function10a9540

<!-- tags: construct/loop -->

- Function: 0x10a9540 Obj10a9540::Function10a9540
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 299/883 (aligned_matching_bytes)
- Attempts: 2

## What differed

The geometry allocation loop has different register lifetimes and the prologue saves a different set of registers.

## Spellings tried that did not help

Compared direct array filling with a capacity-aware material array and placement construction of geometry.

## Spelling that fixed it

Unsolved. The shared array destructor and the original size-taking constructor may expose different cleanup paths.
