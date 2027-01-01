# 0x121e100 Obj121e100::Function121e100

<!-- tags: wall/register-schedule -->

- Function: 0x121e100 Obj121e100::Function121e100
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 191/986 (aligned_matching_bytes)
- Attempts: 4

## What differed

The best score used a wider context field. The corrected draft still differs in reference handling, register saves and node insertion.

## Spellings tried that did not help

Tried shared reference-counted arrays, a corrected context width, component copies and explicit pointer temporaries.

## Spelling that fixed it

Unsolved. Pointer ownership and the temporary array element likely change exception cleanup and memory reloads.
