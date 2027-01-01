# 0x146cbd0 Obj146cbd0::Function146cbd0

<!-- tags: wall/register-schedule -->

- Function: 0x146cbd0 Obj146cbd0::Function146cbd0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 168/644 (aligned_matching_bytes)
- Attempts: 3

## What differed

The frame reader now expands, but the reply uses a smaller stack frame and lacks a separate empty text object.

## Spellings tried that did not help

Tried inline and separate payload readers, the shared fixed string and a moved reply holder.

## Spelling that fixed it

Unsolved. The lifetime and role of a second text object remain unclear.
