# 0x11493a0 Obj11493a0::Function11493a0

<!-- tags: wall/register-schedule -->

- Function: 0x11493a0 Obj11493a0::Function11493a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 610/1380 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best alignment was 610 of 1380 bytes. The local hull and configuration were placed differently and the depth extraction used a wider load.

## Spellings tried that did not help

Tried a stack of cubic cells with inline corner selection, explicit subdivision depth, a default hull config and two stack pop forms.

## Spelling that fixed it

Unsolved. An owning hull wrapper or the box copy constructor may change temporary reuse in the subdivision loop.
