# 0x7549e0 PlayerCharacter::Function7549e0

<!-- tags: method/diagnostic -->

- Function: 0x7549e0 PlayerCharacter::Function7549e0
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 444/444 (aligned_matching_bytes)
- Attempts: 2

## What differed

The initial list removal had the correct overall length but the cleanup range for the second node started at a different point. The cursor and predecessor were also initialized in the opposite order.

## Spellings tried that did not help

- Early return for a head with no successor, followed by promotion of the second node.

## Spelling that fixed it

Initialize the cursor from the head and the predecessor from that cursor. When removing the head, put the successor case first: promote its value, detach its link, then delete it. Clear the handle in the else branch. The lookup uses the shared handle smart pointer so construction and normal release have separate cleanup scopes.
