# 0x11ed9c0 Obj11ed9c0::Function11ed9c0

<!-- tags: wall/register-schedule -->

- Function: 0x11ed9c0 Obj11ed9c0::Function11ed9c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 320/695 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best version matched 320 of 695 bytes. Corner traversal matched more closely with a wide face count but register saves and incident array access differed.

## Spellings tried that did not help

Tried thread heap placement allocation, the shared scratch array, a corner link helper and narrow or widened triangle counts.

## Spelling that fixed it

Unsolved. An inline search over the incident list may retain a reference to both the vertex and its list while the corner loop advances.
