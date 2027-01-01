# 0xe54a10 Obje54a10::Functione54a10

<!-- tags: wall/register-schedule -->

- Function: 0xe54a10 Obje54a10::Functione54a10
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 230/706 (aligned_matching_bytes)
- Attempts: 5

## What differed

Returning a const iterator through the mutable iterator restored the stack copies. The comparison still materialized a boolean and the frame was larger.

## Spellings tried that did not help

Used GASFnCall and a const iterator adapted from the MIT GHashSetBase_e5aca0.h traversal. Appended class names to a script array.

## Spelling that fixed it

Unsolved. The compiler kept the address of the style manager in a register across the loop, reducing the registers available for the array and selector.
