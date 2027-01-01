# 0x10f3000 Obj10f3000::Function10f3000

<!-- tags: wall/register-schedule -->

- Function: 0x10f3000 Obj10f3000::Function10f3000
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 86/216 (aligned_matching_bytes)
- Attempts: 6

## What differed

The grid lookup matches in parts but the lower limit is commonly folded into a maximum and the half offsets use different registers.

## Spellings tried that did not help

Tried a shared vector, scalar clamps with branches and references, rounding via a signed half, and two toolsets.

## Spelling that fixed it

Unsolved. A library clamp inlined together with a rounding helper may be responsible for the shape of the branches.
