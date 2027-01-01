# 0x11680a0 Obj11680a0::Function11680a0

<!-- tags: wall/inlining -->

- Function: 0x11680a0 Obj11680a0::Function11680a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 331/356 (aligned_matching_bytes)
- Attempts: 6

## What differed

Only the winning branch differs in the order of its first point store and the lane shuffles.

## Spellings tried that did not help

Used the shared inverse rotation, a packed support pair, explicit lane packing and different result store orders.

## Spelling that fixed it

Unsolved. The support pair may have been assigned through a helper that packs the direction and writes the result in a different order.
