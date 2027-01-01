# 0x146b460 Obj146b460::Function146b460

<!-- tags: wall/register-schedule -->

- Function: 0x146b460 Obj146b460::Function146b460
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 390/585 (aligned_matching_bytes)
- Attempts: 5

## What differed

The logger arguments and control block use different saved registers, and the moved callback sits earlier in the frame.

## Spellings tried that did not help

Tried shared-pointer reset under a guard, a typed error wrapper, named logging arguments and a disconnect helper.

## Spelling that fixed it

Unsolved. A different inline lock or callback wrapper could account for the stack slot and register allocation.
