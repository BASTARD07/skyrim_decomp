# 0xfebd80 Objfebd80::Functionfebd80

<!-- tags: wall/register-schedule -->

- Function: 0xfebd80 Objfebd80::Functionfebd80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 876/1031 (aligned_matching_bytes)
- Attempts: 7

## What differed

The best candidate has the correct size. The temporary for group allocation and a saved register occupy different stack slots.

## Spellings tried that did not help

Tried shared group and map types, a pre-sized array setter, a separate bone helper and distinct level variables.

## Spelling that fixed it

Unsolved. The temporary lifetime may interact with the local passed by reference to the final traversal.
