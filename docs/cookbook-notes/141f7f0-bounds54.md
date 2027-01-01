# 0x141f7f0 Obj141f7f0::Function141f7f0

<!-- tags: wall/register-schedule -->

- Function: 0x141f7f0 Obj141f7f0::Function141f7f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 396/657 (aligned_matching_bytes)
- Attempts: 5

## What differed

The message result occupies the lower stack slot instead of the error text. Register choices also differ when reading the packet.

## Spellings tried that did not help

Tried a shared byte view, message parser and logging macro, plus named and temporary error strings.

## Spelling that fixed it

Unsolved. The inferred error text constructor gives its temporary a shorter lifetime.
