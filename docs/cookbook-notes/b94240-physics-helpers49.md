# 0xb94240 Objb94240::Functionb94240

<!-- tags: construct/loop -->

- Function: 0xb94240 Objb94240::Functionb94240
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 37/70 (aligned_matching_bytes)
- Attempts: 6

## What differed

A two-element array alongside a single vector keeps the loop but reads all source vectors relative to the destination.

## Spellings tried that did not help

Tried pairs of transforms and groups of three vectors, implicit copying and array members of two or three elements.

## Spelling that fixed it

Unsolved. The middle vector may belong to a nested member with a separate copy operator.
