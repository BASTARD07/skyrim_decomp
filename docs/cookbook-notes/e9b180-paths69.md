# 0xe9b180 Obje9b180::Functione9b180

<!-- tags: wall/register-schedule -->

- Function: 0xe9b180 Obje9b180::Functione9b180
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 733/733 (aligned_matching_bytes)
- Attempts: 4

## What differed

The final mismatch was the exchange during path reversal. Both indices advanced correctly but the stores were in the opposite order.

## Spellings tried that did not help

Reused the tessellator pages and the shared 64-element pool. Used unsigned turn offsets for both walks.

## Spelling that fixed it

Look up the last element first and the first element second. Preserve the first element in the temporary and update that end first.
