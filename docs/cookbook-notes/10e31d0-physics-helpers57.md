# 0x10e31d0 Obj10e31d0::Function10e31d0

<!-- tags: wall/register-schedule -->

- Function: 0x10e31d0 Obj10e31d0::Function10e31d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 263/620 (aligned_matching_bytes)
- Attempts: 3

## What differed

The allocator still saves different registers and shares exits from block reuse and commit failures differently.

## Spellings tried that did not help

Separated heap growth, used the shared block header and tested a flag helper and a bottom-tested tree search.

## Spelling that fixed it

Unsolved. The split between tree selection and growing a free end block probably changes how long the selected pointer stays live.
