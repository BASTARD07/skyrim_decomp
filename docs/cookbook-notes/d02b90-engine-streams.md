# 0xd02b90 Objd02b90::Functiond02b90

<!-- tags: wall/inlining -->

- Function: 0xd02b90 Objd02b90::Functiond02b90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 293/553 (aligned_matching_bytes)
- Attempts: 5

## What differed

The file and profile entry use different stack slots. The status branches are merged and the success path is shorter.

## Spellings tried that did not help

Tried a shared save event, decoding status with a switch, a settings memory guard and a preference reader helper.

## Spelling that fixed it

Unsolved. The lifetime of the opened file and the widths of the notification fields may differ.
