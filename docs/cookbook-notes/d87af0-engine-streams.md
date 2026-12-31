# 0xd87af0 Objd87af0::Functiond87af0

<!-- tags: wall/register-schedule -->

- Function: 0xd87af0 Objd87af0::Functiond87af0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 230/585 (aligned_matching_bytes)
- Attempts: 1

## What differed

The receiver and environment are saved in a different order before the two conversions.

## Spellings tried that did not help

Used a typed receiver conversion and counted string temporaries around a Boolean stack push and dispatch.

## Spelling that fixed it

Unsolved. The two calls may originally have obtained their arguments through different accessors.
