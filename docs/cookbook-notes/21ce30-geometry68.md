# 0x21ce30 Obj21ce30::Function21ce30

<!-- tags: construct/loop -->

- Function: 0x21ce30 Obj21ce30::Function21ce30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 501/820 (aligned_matching_bytes)
- Attempts: 2

## What differed

The candidate combines the null-object exits and keeps one fewer temporary in the frame across the child loop.

## Spellings tried that did not help

Compared a type-chain test, a separate group cast and scoped ownership of the attachment parent.

## Spelling that fixed it

Unsolved. The scene cast may operate on a held pointer whose lifetime extends into the transfer of properties.
