# 0x115cc00 Obj115cc00::Function115cc00

<!-- tags: construct/loop -->

- Function: 0x115cc00 Obj115cc00::Function115cc00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 947/1190 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best version matched 947 of 1190 bytes. The local weight pointer and child counts occupied different slots and the push loop used other registers.

## Spellings tried that did not help

Tried a shared stack array with explicit push construction, a separate node copy and both scalar and paired child counts.

## Spelling that fixed it

Unsolved. The array expansion helper may use a pointer and a signed difference for the new range. The two output counts may be fields of a larger result.
