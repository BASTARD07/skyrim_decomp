# 0x1486c70 Obj1486c70::Function1486c70

<!-- tags: wall/register-schedule -->

- Function: 0x1486c70 Obj1486c70::Function1486c70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 303/499 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best version calls a span helper where the original builds the span in place.

## Spellings tried that did not help

Compared a shared reply callback, a named receive span and direct buffer slicing with a saved operation handle.

## Spelling that fixed it

Unsolved. The compiler may need the inline buffer's actual iterator type and the original span constructor.
