# 0xd787f0 Objd787f0::Functiond787f0

<!-- tags: wall/register-schedule -->

- Function: 0xd787f0 Objd787f0::Functiond787f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 366/424 (aligned_matching_bytes)
- Attempts: 6

## What differed

The flag loads use the opposite address order and the tail shares a store with the zero-offset case.

## Spellings tried that did not help

Used the shared stream reader, a signed-field helper and a channel layout with independent scales and offsets.

## Spelling that fixed it

Unsolved. The original may use a separate helper to set all offsets, avoiding a shared final store.
