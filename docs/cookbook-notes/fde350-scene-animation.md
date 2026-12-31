# 0xfde350 Objfde350::Functionfde350

<!-- tags: wall/register-schedule -->

- Function: 0xfde350 Objfde350::Functionfde350
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 284/1098 (aligned_matching_bytes)
- Attempts: 6

## What differed

Gathering all three axes first restores the frame. The forward and up axes still use different registers across normalization.

## Spellings tried that did not help

Tried mirrored camera axes, normalization as a separate helper, gathering columns before reflection and changing the order of the dot product.

## Spelling that fixed it

Unsolved. The lifetime of the unreflected right axis overlaps the temporary basis and changes which elements spill.
