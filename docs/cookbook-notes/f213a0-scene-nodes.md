# 0xf213a0 Objf213a0::PropagateCollisions

<!-- tags: construct/loop -->

- Function: 0xf213a0 Objf213a0::PropagateCollisions
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: other
- Best score: 732/732 (aligned_matching_bytes)
- Attempts: 11

## What differed

Earlier versions outlined the first child loop or inverted a boolean before the later policy checks.

## Spellings tried that did not help

Tried a shared traversal header, direct and templated child walks, a combined status and different propagation switches.

## Spelling that fixed it

Use an explicit initial walk, a templated walk for the later pair of loops and a policy helper with a common false return.
