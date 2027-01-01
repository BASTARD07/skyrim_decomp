# 0xe8db10 Obje8db10::Functione8db10

<!-- tags: wall/register-schedule -->

- Function: 0xe8db10 Obje8db10::Functione8db10
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 468/918 (aligned_matching_bytes)
- Attempts: 5

## What differed

Initializing both counters before allocating edge buffers matched the total size. The register saved for the active count still differed.

## Spellings tried that did not help

Reserved the scan buffers with the shared allocator, moved the sweep counters and separated the removal of finished edges.

## Spelling that fixed it

Unsolved. The compiler keeps separate wide and narrow copies of the sorted index. Moving the initialization changes when those copies are saved.
