# 0xe81b20 Obje81b20::Functione81b20

<!-- tags: wall/register-schedule -->

- Function: 0xe81b20 Obje81b20::Functione81b20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 638/972 (aligned_matching_bytes)
- Attempts: 6

## What differed

Taking a reference to the input array brought the size within four bytes. The selected path is still spilled during the scratch copy.

## Spellings tried that did not help

Used the shared page allocator, packed short coordinates and a scratch path to rotate the points and skip duplicate endpoints.

## Spelling that fixed it

Unsolved. The path pointer has to live across page growth for both the scratch sequence and the final copy.
