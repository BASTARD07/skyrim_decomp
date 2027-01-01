# 0x9c6d30 Obj9c6d30::Function9c6d30

<!-- tags: wall/register-schedule -->

- Function: 0x9c6d30 Obj9c6d30::Function9c6d30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 444/807 (aligned_matching_bytes)
- Attempts: 5

## What differed

The lock and group use different local slots, and the chain successor and removed group exchange registers.

## Spellings tried that did not help

Tried a typed waiting group, both chain removal branches with inline release, a byte result and a scoped return variable.

## Spelling that fixed it

Unsolved. A different temporary lifetime for the boolean return variable may change the storage of the lock and group.
