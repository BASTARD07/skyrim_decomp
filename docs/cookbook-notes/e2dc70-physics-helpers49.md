# 0xe2dc70 Obje2dc70::Functione2dc70

<!-- tags: wall/register-schedule -->

- Function: 0xe2dc70 Obje2dc70::Functione2dc70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 73/174 (aligned_matching_bytes, measured from the saved comparison objects)
- Attempts: 3

## What differed

The running total and count use different registers, and the range calls remain unbound.

## Spellings tried that did not help

Compared a refreshed size with direct size reads and a guarded loop over adjacent keys.

## Spelling that fixed it

Unsolved. The array accessor may expose its size in a different type or update it at another point.
