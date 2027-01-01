# 0xd7b8b0 Objd7b8b0::Objd7b8b0

<!-- tags: wall/register-schedule -->

- Function: 0xd7b8b0 Objd7b8b0::Objd7b8b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 720/759 (aligned_matching_bytes)
- Attempts: 2

## What differed

The compiler prepares the next lock and string addresses before setting their neighboring fields.

## Spellings tried that did not help

Compared a direct constructor and separate resource storage under single and multiple inheritance.

## Spelling that fixed it

Unsolved. The load metadata and lock constructors likely have different inlining boundaries.
