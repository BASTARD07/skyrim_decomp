# 0xdeac90 Objdeac90::Functiondeac90

<!-- tags: wall/register-schedule -->

- Function: 0xdeac90 Objdeac90::Functiondeac90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 62/522 (aligned_matching_bytes)
- Attempts: 2

## What differed

The initial search reloads the table after hashing and the insertion path uses different temporaries.

## Spellings tried that did not help

Reused the cached set and node types, then separated key equality from chain lookup.

## Spelling that fixed it

Unsolved. The table and key may have been passed by different reference types in the lookup helpers.
