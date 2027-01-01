# 0xea3d60 Objea3d60::Functionea3d60

<!-- tags: wall/register-schedule -->

- Function: 0xea3d60 Objea3d60::Functionea3d60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 294/667 (aligned_matching_bytes)
- Attempts: 5

## What differed

Update 2 restored the settings fallback and segment initialization. The handle, settings and calibration values still lived in different registers.

## Spellings tried that did not help

Used locked searches for a controller and a free slot, a bounded settings copy and the shared segment type with both GS toolchains.

## Spelling that fixed it

Unsolved. The generation and saved slot state span several calls. Splitting the final setting into two bytes changed the register choices throughout the function.
