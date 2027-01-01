# 0x10c2fa0 Obj10c2fa0::~Obj10c2fa0

<!-- tags: construct/loop -->

- Function: 0x10c2fa0 Obj10c2fa0::~Obj10c2fa0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 285/336 (aligned_matching_bytes)
- Attempts: 4

## What differed

The direct call reads the pointer after manager setup. Capturing it earlier shares the original load with the empty loop path.

## Spellings tried that did not help

Reused the array and reference-count destructors. Compared direct deallocation, a typed release function, local capture and a pose list.

## Spelling that fixed it

Unsolved. MSVC reuses the pointer through the zero-count path when the deallocation argument is captured before manager setup.
