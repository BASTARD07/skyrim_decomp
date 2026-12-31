# 0xeb2570 Objeb2570::Functioneb2570

<!-- tags: wall/register-schedule -->

- Function: 0xeb2570 Objeb2570::Functioneb2570
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 190/515 (aligned_matching_bytes)
- Attempts: 3

## What differed

The final reference path still schedules the link removal and the retry differently.

## Spellings tried that did not help

Used a typed header before the pooled payload, the shared spin guard and two ways to walk a pointer chain.

## Spelling that fixed it

Unsolved. The lifetime of the guarded entry and the shared count may affect whether the search result is reloaded.
