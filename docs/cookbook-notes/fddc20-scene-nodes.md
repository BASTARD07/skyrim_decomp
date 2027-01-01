# 0xfddc20 Objfddc20::Functionfddc20

<!-- tags: wall/register-schedule -->

- Function: 0xfddc20 Objfddc20::Functionfddc20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 120/742 (aligned_matching_bytes)
- Attempts: 4

## What differed

The normalized vectors use different registers, with an additional saved value and a different order of final row stores.

## Spellings tried that did not help

Tried the shared point normalization and cross product, reusing the tangent, diagonal initialization and a unit cross helper.

## Spelling that fixed it

Unsolved. The point type or row assignment likely changes the lifetimes of the normalized components.
