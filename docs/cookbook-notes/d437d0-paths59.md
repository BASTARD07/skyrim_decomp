# 0xd437d0 Objd437d0::Functiond437d0

<!-- tags: wall/register-schedule -->

- Function: 0xd437d0 Objd437d0::Functiond437d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 283/883 (aligned_matching_bytes)
- Attempts: 4

## What differed

The closest size was four bytes short, but alignment peaked at 283 of 883 bytes. The handle update stayed a separate call in the split version.

## Spellings tried that did not help

Tried heap placement new with a single entry constructor, then separate constructors for level and character targets and a shared level path.

## Spelling that fixed it

Unsolved. Constructor overloads change which reference operations inline and how long the target and method remain live.
