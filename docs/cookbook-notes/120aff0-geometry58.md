# 0x120aff0 Obj120aff0::Function120aff0

<!-- tags: wall/register-schedule -->

- Function: 0x120aff0 Obj120aff0::Function120aff0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 599/615 (aligned_matching_bytes)
- Attempts: 6

## What differed

The two probes match in size, but the first follow-up call prepares a result address in a different register and order.

## Spellings tried that did not help

Tried a shared probe helper, separate probe scopes, individual option fields, earlier hit initialization and explicit success handling.

## Spelling that fixed it

Unsolved. The lifetime of the first probe result or the temporary receiver likely affects argument scheduling.
