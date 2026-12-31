# 0xf21120 Objf21120::Functionf21120

<!-- tags: wall/inlining -->

- Function: 0xf21120 Objf21120::Functionf21120
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 83/633 (aligned_matching_bytes)
- Attempts: 4

## What differed

Separate returns restored the total size but the default branch goes to an earlier zero return. A common exit merges two tests.

## Spellings tried that did not help

Tried shared collision records, grouped switch cases, named process result and early returns for the two bounding tests.

## Spelling that fixed it

Unsolved. Two modes have equivalent contact tests. Keeping the status local does not preserve the distinct exits through optimization.
