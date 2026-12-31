# 0xe0cc70 Obje0cc70::Functione0cc70

<!-- tags: wall/register-schedule -->

- Function: 0xe0cc70 Obje0cc70::Functione0cc70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 446/593 (aligned_matching_bytes)
- Attempts: 6

## What differed

Best 446/593. The tag ID occupies a different register. Buffer reads differ in scheduling before the bounds call.

## Spellings tried that did not help

Tried a scaling grid tag reader with a bounds constructor, a grid setter and both raw and wrapped resource IDs.

## Spelling that fixed it

Unsolved. The stream read expression and resource ID lifetime may affect register assignment.
