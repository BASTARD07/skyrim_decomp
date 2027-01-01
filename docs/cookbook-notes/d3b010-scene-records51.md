# 0xd3b010 Objd3b010::Functiond3b010

<!-- tags: wall/register-schedule -->

- Function: 0xd3b010 Objd3b010::Functiond3b010
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 314/327 (aligned_matching_bytes)
- Attempts: 6

## What differed

A depth search using a cached count leaves just the list and item pointer registers exchanged.

## Spellings tried that did not help

Used the shared filter constructor, matrix component copies and search helpers taking a depth, a placement record or an array.

## Spelling that fixed it

Unsolved. The optimizer may assign the search base differently for a container with its own element accessor.
