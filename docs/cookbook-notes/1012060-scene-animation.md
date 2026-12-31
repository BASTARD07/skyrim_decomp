# 0x1012060 Obj1012060::Function1012060

<!-- tags: wall/register-schedule -->

- Function: 0x1012060 Obj1012060::Function1012060
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 955/1048 (aligned_matching_bytes)
- Attempts: 9

## What differed

The mode search agrees but initialization of the swap-chain description still groups and schedules stores differently.

## Spellings tried that did not help

Tested the shared renderer state, a bounded mode search, explicit rate components and the debug device flag.

## Spelling that fixed it

Unsolved. The compiler may be combining sample and buffer fields differently because of aggregate initialization order.
