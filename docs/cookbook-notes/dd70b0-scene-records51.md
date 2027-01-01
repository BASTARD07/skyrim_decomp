# 0xdd70b0 Objdd70b0::Functiondd70b0

<!-- tags: construct/loop -->

- Function: 0xdd70b0 Objdd70b0::Functiondd70b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 212/236 (aligned_matching_bytes)
- Attempts: 6

## What differed

The backward loop and direct heap call agree except for padding after the zero capacity reserve.

## Spellings tried that did not help

Used two levels of destruction, backward row iteration and the shared heap interface, then factored out the resize rule.

## Spelling that fixed it

Unsolved. The compiler may give the resize branches different weights after inlining.
