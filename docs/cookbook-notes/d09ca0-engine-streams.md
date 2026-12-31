# 0xd09ca0 Objd09ca0::Functiond09ca0

<!-- tags: wall/register-schedule -->

- Function: 0xd09ca0 Objd09ca0::Functiond09ca0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 487/591 (aligned_matching_bytes)
- Attempts: 7

## What differed

The strongest version merges the checks for popping a free node and successfully allocating one.

## Spellings tried that did not help

Compared three fragments with a shared allocation fallback, an external comparison and three ways to initialize and insert a node.

## Spelling that fixed it

Unsolved. Passing the new node by value to the insertion helper changes when its address is taken.
