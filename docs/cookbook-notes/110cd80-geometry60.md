# 0x110cd80 Obj110cd80::Function110cd80

<!-- tags: construct/loop -->

- Function: 0x110cd80 Obj110cd80::Function110cd80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 778/1061 (aligned_matching_bytes)
- Attempts: 4

## What differed

The point and loop counters occupy different registers and the coincidence flag reloads differ.

## Spellings tried that did not help

Used inline index storage and shared triangle tests, compared append helpers, branch structure and cached triangle indices.

## Spelling that fixed it

Unsolved. Cached indices improved the inner loop but the original reference lifetimes around the query remain unclear.
