# 0xbe0f20 Objbe0f20::Functionbe0f20

<!-- tags: wall/register-schedule -->

- Function: 0xbe0f20 Objbe0f20::Functionbe0f20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 546/1129 (aligned_matching_bytes)
- Attempts: 5

## What differed

The temporary string cleanup came close but the file handle was repeatedly read back at release and the stack layout changed.

## Spellings tried that did not help

Used the shared loader and entry handle with separate temporary and stored string owners for the rig names.

## Spelling that fixed it

Unsolved. The compiler did not keep a cached entry across the inner loader lifetime, possibly due to aliasing during move assignment.
