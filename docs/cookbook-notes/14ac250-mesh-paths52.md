# 0x14ac250 Obj14ac250::Function14ac250

<!-- tags: wall/inlining -->

- Function: 0x14ac250 Obj14ac250::Function14ac250
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 295/522 (aligned_matching_bytes)
- Attempts: 5

## What differed

The lookup result stays on the stack longer and the root and failure branches are laid out differently.

## Spellings tried that did not help

Used the shared record and hash lookup, with early exits and a success flag for the parent walk.

## Spelling that fixed it

Unsolved. The parent lookup and counted pointer may originally have been inlined through a different ownership wrapper.
