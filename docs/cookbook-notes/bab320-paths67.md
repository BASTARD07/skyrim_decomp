# 0xbab320 Objbab320::Functionbab320

<!-- tags: wall/register-schedule -->

- Function: 0xbab320 Objbab320::Functionbab320
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 362/1032 (aligned_matching_bytes)
- Attempts: 6

## What differed

The compiler merged three warning paths through one stream slot. Keeping the motors in an array improved the frame but did not separate the gap warning.

## Spellings tried that did not help

Assembled a powered chain with swapped pivots, relative orientation, optional motor cloning and shared or scoped error buffers.

## Spelling that fixed it

Unsolved. The lifetime of the pivot swap and motor outputs may limit reuse of the warning stream storage. Both floating-point modes shared that cleanup.
