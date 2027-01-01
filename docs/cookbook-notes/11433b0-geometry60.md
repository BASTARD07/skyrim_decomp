# 0x11433b0 Obj11433b0::Function11433b0

<!-- tags: wall/register-schedule -->

- Function: 0x11433b0 Obj11433b0::Function11433b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 563/1063 (aligned_matching_bytes)
- Attempts: 6

## What differed

With an unsigned edge offset the best alignment reached 563 of 1063 bytes. The local static initialization and the edge iteration differed.

## Spellings tried that did not help

Tried a mesh copy using pooled lists, two pointer maps, an unsigned edge offset and a separate boundary test on two toolsets.

## Spelling that fixed it

Unsolved. The edge wrapper may compute links from a face and an edge number on demand. Keeping an unpacked neighbor changed several pointer lifetimes.
