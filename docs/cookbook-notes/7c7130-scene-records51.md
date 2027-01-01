# 0x7c7130 Obj7c7130::Function7c7130

<!-- tags: wall/register-schedule -->

- Function: 0x7c7130 Obj7c7130::Function7c7130
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 198/217 (aligned_matching_bytes)
- Attempts: 5

## What differed

The last cleanup step and argument lifetimes differ from the target.

## Spellings tried that did not help

Compared a local registry pointer, direct and indirect table access, virtual release, and ordinary deletion.

## Spelling that fixed it

Unsolved. The smart pointer destructor may reach the final release through a different cleanup boundary.
