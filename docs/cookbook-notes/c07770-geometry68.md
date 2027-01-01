# 0xc07770 Objc07770::Objc07770

<!-- tags: construct/loop -->

- Function: 0xc07770 Objc07770::Objc07770
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 1222/1408 (aligned_matching_bytes)
- Attempts: 6

## What differed

The reserve sequence and most of the marker loop aligned. Loading the upper bound and the correction bias still used different registers.

## Spellings tried that did not help

Assembled the sweep from shared marker and node types with a slot allocator taking the node array by reference.

## Spelling that fixed it

Unsolved. Assigning back through the first node reference appears to extend the original storage lifetime. Taking a fresh reference lost the saved slot.
