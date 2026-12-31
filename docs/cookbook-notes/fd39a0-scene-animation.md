# 0xfd39a0 Objfd39a0::Functionfd39a0

<!-- tags: wall/register-schedule -->

- Function: 0xfd39a0 Objfd39a0::Functionfd39a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 696/987 (aligned_matching_bytes)
- Attempts: 4

## What differed

The direct path and frame are close. The queue path reloads the entry and merges its state updates after waiting.

## Spellings tried that did not help

Tried the merged texture request and backoff helpers, a switch over resource states and a separate pump helper.

## Spelling that fixed it

Unsolved. Sharing a single completion loop changes the lifetime of the state snapshot around the thread-local callback.
