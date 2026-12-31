# 0xfc4bd0 Objfc4bd0::Functionfc4bd0

<!-- tags: wall/register-schedule -->

- Function: 0xfc4bd0 Objfc4bd0::Functionfc4bd0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 669/669 (aligned_matching_bytes)
- Attempts: 6

## What differed

Scanning expanded inline at first. The held task later spilled, then the table lookup used a different scratch register.

## Spellings tried that did not help

Tried a shared synchronized map, publication before validation, an aggregate task holder and a bucket table local.

## Spelling that fixed it

Use the existing explicit instantiation of the scan, retain the task before constructing the holder and cache the starting link outside the retry loop.
