# 0xb40310 Objb40310::Functionb40310

<!-- tags: construct/loop -->

- Function: 0xb40310 Objb40310::Functionb40310
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 55/90 (aligned_matching_bytes)
- Attempts: 4

## What differed

Only the mask copy loop differs in the strongest form. The word address and the index trade registers, adding one byte.

## Spellings tried that did not help

Tried the shared shape and bit field, a word temporary, separate count and word accessors, and a single count expression.

## Spelling that fixed it

Unsolved. The original bit field may supply the copy loop as a member with different argument order.
