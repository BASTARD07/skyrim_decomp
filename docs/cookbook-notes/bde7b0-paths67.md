# 0xbde7b0 Objbde7b0::Functionbde7b0

<!-- tags: abi/exception -->

- Function: 0xbde7b0 Objbde7b0::Functionbde7b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 616/1126 (aligned_matching_bytes)
- Attempts: 6

## What differed

The frame size agreed but the unwind states and saved register for the path fallback differed. The map construction used no saved array pointer.

## Spellings tried that did not help

Tried both animation paths, a local symbol map, an entry handle and successive adopted references for graph symbols.

## Spelling that fixed it

Unsolved. The local symbol map may need an independently unwound owner for its first array. Changing the element type alone did not affect the frame.
