# 0xced5d0 Objced5d0::Functionced5d0

<!-- tags: wall/register-schedule -->

- Function: 0xced5d0 Objced5d0::Functionced5d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 161/565 (aligned_matching_bytes)
- Attempts: 6

## What differed

The replacement call spills more live state and the tree splice uses a different register order.

## Spellings tried that did not help

Compared red-black tree removal, cached list links, a separate erase helper and cached parent and child pointers.

## Spelling that fixed it

Unsolved. The compiler may have seen the replacement body and known which volatile registers it preserves.
