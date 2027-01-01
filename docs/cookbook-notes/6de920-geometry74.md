# 0x6de920 Obj6de920::Function6de920

<!-- tags: wall/register-schedule -->

- Function: 0x6de920 Obj6de920::Function6de920
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 300/858 (aligned_matching_bytes)
- Attempts: 2

## What differed

Most calls and conditions align but the equipment options, slot and actor use different saved registers and the frame is larger.

## Spellings tried that did not help

Tried a shared actor and equipped hand accessors, thread-local slot tracking and two ways of choosing the equipment animation.

## Spelling that fixed it

Unsolved. The lifetime of the retained item and the inlined weapon state comparison likely affect register allocation.
