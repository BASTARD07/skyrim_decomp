# 0x147b200 Obj147b200::Function147b200

<!-- tags: abi/exception -->

- Function: 0x147b200 Obj147b200::Function147b200
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 310/310 (aligned_matching_bytes)
- Attempts: 5

## What differed

The intermediate version matched the code but had a different number of exception states.

## Spellings tried that did not help

Forwarded the operation arguments in one scope, then separated the callback replacement from proxy creation.

## Spelling that fixed it

Construct the callback copy and proxy in the submission helper, forwarding the host and port there by reference.
