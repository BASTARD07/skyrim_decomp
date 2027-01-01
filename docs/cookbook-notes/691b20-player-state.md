# 0x691b20 Actor::UpdateTrespass

<!-- tags: wall/inlining -->

- Function: 0x691b20 Actor::UpdateTrespass
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 397/397 (aligned_matching_bytes)
- Attempts: 22

## What differed

The cell, previous flag and list locals cycle through three different registers. The proxy test also differs.

## Spellings tried that did not help

Used a record kind accessor, a named new result, a proxy flag reader and a reference to the extra list.

## Spelling that fixed it

A condition moved into a small inline function. See 691b20-trespass-package.md.
