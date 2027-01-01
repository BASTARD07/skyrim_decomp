# 0xe6ab70 Obje6ab70::Functione6ab70

<!-- tags: wall/register-schedule -->

- Function: 0xe6ab70 Obje6ab70::Functione6ab70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 285/963 (aligned_matching_bytes)
- Attempts: 3

## What differed

At 285/963 the compiler uses a smaller stack frame and different register lifetimes after the metadata reset.

## Spellings tried that did not help

Tried a stream-based DDS reader with a 30-word header, shared image metadata, palette cleanup and two image constructors.

## Spelling that fixed it

Unsolved. The reader may have a general purpose scratch buffer larger than the fixed header read here. No other use established its extent.
