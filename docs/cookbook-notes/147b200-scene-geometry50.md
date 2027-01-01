# 0x147b200 Obj147b200::Function147b200

<!-- tags: abi/exception -->

- Function: 0x147b200 Obj147b200::Function147b200
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 310/310 (aligned_matching_bytes)
- Attempts: 8

## What differed

An intermediate version matched the code but had a different number of exception states. Type erasure added an extra ownership conversion.

## Spellings tried that did not help

Forwarded the operation arguments in one scope, then separated the callback replacement from proxy creation.

## Spelling that fixed it

Keep the typed callback owner, reuse the existing socket close query, and forward the host and port by reference to the submission helper.
