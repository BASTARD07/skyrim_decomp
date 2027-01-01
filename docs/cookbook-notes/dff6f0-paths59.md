# 0xdff6f0 Objdff6f0::Functiondff6f0

<!-- tags: wall/register-schedule -->

- Function: 0xdff6f0 Objdff6f0::Functiondff6f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 367/704 (aligned_matching_bytes)
- Attempts: 7

## What differed

The best version matched 367 of 704 bytes. Output flag updates and the order of the field stores differed throughout the intersection.

## Spellings tried that did not help

Tried a paragraph intersection with scalar setters, explicit marker masks, alternate flag tests and a caller-provided result buffer.

## Spelling that fixed it

Unsolved. The setter for each measurement may keep the destination flags live in a register until the next test.
