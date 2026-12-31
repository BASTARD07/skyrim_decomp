# 0xd8fef0 GFxEditTextCharacter::RebuildLinkZones_d8fef0

<!-- tags: construct/loop, construct/destructor, wall/register-schedule -->

- Function: 0xd8fef0 GFxEditTextCharacter::RebuildLinkZones_d8fef0
- Label: CRASHLOGGER_PDB(59818@2026.10.24) (class), GUESS(low) (method)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 834/838 (aligned_matching_bytes)
- Attempts: 4

## What differed

Only the last insertion differed in the best build. Caching the styled text put the counter reset after the text load. Caching the view instead put it before the start argument was prepared. The target resets the counters between those steps. Both versions kept the length and matched the insertion inside the loop. Computing the end early or using a common range constructor gave the same ordering as caching the view.

## Spellings tried that did not help

Used the existing GString. Cached the text or the view, computed the end early, and tried constructing each zone from the view and range.

## Spelling that fixed it

none
