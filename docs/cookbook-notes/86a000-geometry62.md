# 0x86a000 Obj86a000::Function86a000

<!-- tags: wall/register-schedule -->

- Function: 0x86a000 Obj86a000::Function86a000
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 501/818 (aligned_matching_bytes)
- Attempts: 5

## What differed

The best version misses point initialization, uses other temporary offsets and retains different registers across the radius call.

## Spellings tried that did not help

Compared conditional location construction, fast float math, face storage, reversed equality operands and a planar vector.

## Spelling that fixed it

Unsolved. The navmesh query result layout and the original point operations may affect both frame packing and lane lifetimes.
