# 0xdfcb30 Objdfcb30::Functiondfcb30

<!-- tags: wall/register-schedule -->

- Function: 0xdfcb30 Objdfcb30::Functiondfcb30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 243/511 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best form reloads the held pointer after hashing and keeps the hash result in a different register.

## Spellings tried that did not help

Tried the shared cached set, a counted conversion from a raw key, a scoped key owner and an inherited table.

## Spelling that fixed it

Unsolved. The lifetime of the temporary used by the hash functor may differ from that of the pointer passed to the lookup.
