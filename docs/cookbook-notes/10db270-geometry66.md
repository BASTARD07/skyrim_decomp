# 0x10db270 Obj10db270::Function10db270

<!-- tags: wall/register-schedule -->

- Function: 0x10db270 Obj10db270::Function10db270
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 505/939 (aligned_matching_bytes)
- Attempts: 2

## What differed

The bucket setup and job state initialization differ in assignment order and retained values.

## Spellings tried that did not help

Compared whole settings assignment with a field copy that leaves scratch memory owned by the new job.

## Spelling that fixed it

Unsolved. The job settings may have had a dedicated copy constructor and independent lifetime for scratch storage.
