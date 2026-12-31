# 0xff1ba0 Objff1ba0::Functionff1ba0

<!-- tags: construct/loop -->

- Function: 0xff1ba0 Objff1ba0::Functionff1ba0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 623/840 (aligned_matching_bytes)
- Attempts: 4

## What differed

Color initialization and index copying produce different stack placement and fill loops.

## Spellings tried that did not help

Tried scaled corner iteration, shared reference counting, constructed vertex colors, indexed fill and a typed index array.

## Spelling that fixed it

Unsolved. The compiler treats the temporary color and index arrays differently depending on their constructors.
