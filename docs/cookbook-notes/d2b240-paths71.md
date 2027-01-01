# 0xd2b240 Objd2b240::Functiond2b240

<!-- tags: wall/register-schedule -->

- Function: 0xd2b240 Objd2b240::Functiond2b240
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 734/752 (aligned_matching_bytes)
- Attempts: 6

## What differed

The compiler stores the lookup record fields after acquiring the path reference instead of interleaving those operations.

## Spellings tried that did not help

Compared lookup record constructors, a by-value scope flag test and different assignment points for the result.

## Spelling that fixed it

Unsolved. The original lookup object likely grouped its output value and its name fields differently.
