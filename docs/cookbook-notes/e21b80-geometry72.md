# 0xe21b80 Obje21b80::Functione21b80

<!-- tags: wall/register-schedule -->

- Function: 0xe21b80 Obje21b80::Functione21b80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 202/900 (aligned_matching_bytes)
- Attempts: 3

## What differed

Multiple iterator layouts came within a few bytes of the right size. Pen updates, iterator reloads and placement of the two snapshots still differ.

## Spellings tried that did not help

Compared paired cursors with the shared HasEdge and edge data. Tested separate count snapshots and direct calls on each iterator.

## Spelling that fixed it

Unsolved. The callee recorded as void at 0xe28020 appears to propagate the edge count returned by 0xe26980. Escaping iterator addresses change which values remain live.
