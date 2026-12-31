# 0xf8c360 Objf8c360::Functionf8c360

<!-- tags: wall/register-schedule -->

- Function: 0xf8c360 Objf8c360::Functionf8c360
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 765/795 (aligned_matching_bytes)
- Attempts: 6

## What differed

The channel reads agree. Quaternion temporaries use different stack slots, with the copy delayed until a target is present.

## Spellings tried that did not help

Tried the sibling interpolation with shared key types, explicit empty channels, separate time checks and a saved quaternion sample.

## Spelling that fixed it

Unsolved. A single expression for the rotation product affects the lifetime of the sampled value and the storage for its inverse.
