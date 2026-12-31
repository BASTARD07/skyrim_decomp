# 0xc74e60 InsertUidItem

<!-- tags: construct/loop, wall/register-schedule -->

- Function: 0xc74e60 InsertUidItem
- Label: GUESS(medium) STANDIN
- Outcome: unsolved
- Cause: instruction-order
- Best score: 171/177 (aligned_matching_bytes)
- Attempts: 1

## What differed

The 177-byte draft loads the heap data pointer before the incoming patch index. The target reads the index first. This ties the earlier aligned score with the VS 2015 Update 2 recipe. Changing how the existing item reaches the comparison did not settle the order of the two loop inputs. Check how the incoming key is obtained before the first iteration while preserving insertion after equal keys.

## Spellings tried that did not help

Passed the incoming item by const reference and the existing item by value to a less-than helper. Used the shared array append helper for the tail.

## Spelling that fixed it

none
