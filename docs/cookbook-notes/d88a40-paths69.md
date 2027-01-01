# 0xd88a40 Objd88a40::Functiond88a40

<!-- tags: wall/inlining -->

- Function: 0xd88a40 Objd88a40::Functiond88a40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 537/660 (aligned_matching_bytes)
- Attempts: 5

## What differed

The presence mask reloads after parsing and the saved register stores occur on a different branch.

## Spellings tried that did not help

Tried explicit style construction, a setter with a presence mask and both exception handling profiles.

## Spelling that fixed it

Unsolved. Passing a style by reference may prevent the compiler from keeping its containing mask live.
