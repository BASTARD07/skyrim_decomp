# 0xb83270 hkpConstraintInstance::sub_140AA4C80

<!-- tags: construct/loop, wall/register-schedule, sibling/fnv -->

- Function: 0xb83270 hkpConstraintInstance::sub_140AA4C80
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: integer-width-or-cast
- Best score: 24/37 (aligned_matching_bytes)
- Attempts: 5

## What differed

The search follows a chain of modifier atoms. The child must be another modifier before traversal can continue. In the closest version the compiler retained the narrow child type across that check and widened the saved value again. The loop was three bytes too long.

## Spellings tried that did not help

Moving the null test ahead of the loop changed its shape. Keeping a base atom pointer until the child passed the threshold tied the best result. A compact enum wrapper with the older compiler moved further away. Check the actual type accessor before changing the control flow again.

## Spelling that fixed it

none
