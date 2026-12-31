# 0x1048e80 Obj1048e80::Function1048e80

<!-- tags: construct/loop -->

- Function: 0x1048e80 Obj1048e80::Function1048e80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 617/639 (aligned_matching_bytes)
- Attempts: 6

## What differed

The final code size agrees. The listener deletion loop assigns its counter and item offset to different registers.

## Spellings tried that did not help

Used the shared world constructor layout, scoped memory context, specialized list cleanup and a typed heap release helper.

## Spelling that fixed it

Unsolved. Sharing an index or temporary with the later action cleanup likely affects register allocation.
