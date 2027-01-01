# 0xbe4d00 Objbe4d00::Functionbe4d00

<!-- tags: wall/register-schedule -->

- Function: 0xbe4d00 Objbe4d00::Functionbe4d00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 585/1061 (aligned_matching_bytes)
- Attempts: 5

## What differed

Separating the heap cleanup got within two bytes in size but the incoming values and event remapping had different lifetimes.

## Spellings tried that did not help

Collected state-machine transitions into a thread-local reservation and resolved nested destinations before adding a result.

## Spelling that fixed it

Unsolved. The result record and the nested machine context likely occupy separate scopes between the map lookup and the output append.
