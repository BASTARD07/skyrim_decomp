# 0xd0c350 Objd0c350::Functiond0c350

<!-- tags: wall/register-schedule -->

- Function: 0xd0c350 Objd0c350::Functiond0c350
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 418/677 (aligned_matching_bytes)
- Attempts: 4

## What differed

String conversion keeps the temporary node on the stack and separates a reference increment from the following release.

## Spellings tried that did not help

Compared derived and independent temporary strings, direct node setters and explicit conversion scopes.

## Spelling that fixed it

Unsolved. The conversion return type and the lifetime of its node may prevent reference count folding.
