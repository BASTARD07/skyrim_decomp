# 0x2b82b0 TESObjectCELL::Load

<!-- tags: construct/serialization, method/binding, wall/register-schedule -->

- Function: 0x2b82b0 TESObjectCELL::Load
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 1575/2988 aligned code bytes in the prepared draft, size mismatch
- Attempts: 3

## What differed

The record reader still has different local lifetimes and a different function size.
The prepared draft scores slightly differently from the original unit. With fresh
bindings two call targets also differ from the saved hints. Check those bindings
before relying on a score.

## Spellings tried that did not help

An in-place swap helper gave the same main function as direct conversions.
Keeping the flags, grid and lighting ID buffers alive for the full loop helped.
The explicit deleting-destructor stand-in for the exterior data resolved a missing
reference. Neither change closed the size gap.

## Spelling that fixed it

none
