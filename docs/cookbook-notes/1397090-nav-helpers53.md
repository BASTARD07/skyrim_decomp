# 0x1397090 Obj1397090::Function1397090

<!-- tags: wall/inlining -->

- Function: 0x1397090 Obj1397090::Function1397090
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 349/574 (aligned_matching_bytes)
- Attempts: 6

## What differed

The same branches and dispatch arguments use different saved registers for the owner and two short keys.

## Spellings tried that did not help

Tried a predicate search and a pointer loop with a short report parameter, plus named and temporary messages.

## Spelling that fixed it

Unsolved. Register allocation for the predicate captures changes the owner addressing width and loop alignment.
