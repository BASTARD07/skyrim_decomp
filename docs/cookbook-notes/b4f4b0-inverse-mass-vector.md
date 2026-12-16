# 0xb4f4b0 hkpMotion::GetMass

<!-- tags: construct/vector, construct/float, sibling/fnv -->

- Function: 0xb4f4b0 hkpMotion::GetMass
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: float-codegen
- Best score: 41/41 (37 exact, 4 by reference)
- Attempts: 4

## What differed

The inverse mass shares a vector with three inertia components. Reading it as an isolated scalar lost the vector extraction and yielded a shorter function.

## Spellings tried that did not help

Using the fast floating-point recipe with a scalar inverse mass still left the candidate at 29 bytes instead of 41.

## Spelling that fixed it

Read the aligned vector and select its fourth component before testing it for zero. The sibling mass calculation suggested the vector shape. Using the shared vector declaration and an aligned load preserves it. Keep the zero result for immovable bodies.
