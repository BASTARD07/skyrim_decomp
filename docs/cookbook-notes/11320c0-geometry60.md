# 0x11320c0 Obj11320c0::Function11320c0

<!-- tags: wall/register-schedule -->

- Function: 0x11320c0 Obj11320c0::Function11320c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 723/1169 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best result aligned 723 of 1169 bytes. Initial corner coordinates were read from stack slots instead of extracted from two packed values.

## Spellings tried that did not help

Tried insertion with a loop or explicit axis merges, scalar coordinate conversion, vector construction and both midpoint evaluation orders.

## Spelling that fixed it

Unsolved. The leaf volume copy or corner accessors may determine whether the words are extracted with shifts.
