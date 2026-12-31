# 0xd0e3b0 Objd0e3b0::Functiond0e3b0

<!-- tags: wall/register-schedule -->

- Function: 0xd0e3b0 Objd0e3b0::Functiond0e3b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 115/572 (aligned_matching_bytes)
- Attempts: 1

## What differed

The generated conversion and cleanup paths are shorter than the reference.

## Spellings tried that did not help

Used a tag switch, a counted function result and recursive conversion of a getter result.

## Spelling that fixed it

Unsolved. The lifetime of the property result and the call object may be split across separate helpers.
