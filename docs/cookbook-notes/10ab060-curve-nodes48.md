# 0x10ab060 Obj10ab060::~Obj10ab060

<!-- tags: construct/loop -->

- Function: 0x10ab060 Obj10ab060::~Obj10ab060
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 217/217 (aligned_matching_bytes)
- Attempts: 5

## What differed

The 217 instruction bytes agree with separate array views but FuncInfo has one state instead of two. Inlining the geometry changed the loop.

## Spellings tried that did not help

Tried a shared collector, two array views for plain and owning elements, and a geometry destructor releasing the pair of arrays.

## Spelling that fixed it

Unsolved. The element destructor or the ownership boundary of the geometry arrays may account for the unused cleanup state.
