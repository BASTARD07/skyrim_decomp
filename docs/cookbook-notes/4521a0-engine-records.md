# 0x4521a0 Function4521a0

<!-- tags: wall/register-schedule -->

- Function: 0x4521a0 Function4521a0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 517/564 (aligned_matching_bytes)
- Attempts: 5

## What differed

At the right size the owner and last index use opposite registers.

## Spellings tried that did not help

Two shared item layouts, explicit assignment, array indexing, reversed comparison and separate random draw.

## Spelling that fixed it

The merged item class with its copy assignment, an array accessor that gives a reference, one held item, and the random generator as a static object inside the loop.
