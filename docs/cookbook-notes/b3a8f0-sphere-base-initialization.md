# 0xb3a8f0 hkpSphereShape::ctor

<!-- tags: construct/constructor -->

- Function: 0xb3a8f0 hkpSphereShape::ctor
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: instruction-order
- Best score: 42/42 (aligned_matching_bytes)
- Attempts: 4

## What differed

Restoring the shape hierarchy kept the right function size but changed the order of the field initialization.
The inherited reference fields belong to the shared base. The shape owns the user data and type, and the convex shape owns the radius.

## Spellings tried that did not help

Putting user data and type in the shape initializer list and assigning the inherited fields in the body initialized the shape fields too early.

## Spelling that fixed it

Keep the base classes. Assign the inherited memory flags and reference count together first in the shape constructor body,
then clear the user data and assign the type there. Leave the radius in the convex constructor initializer list.
This restored the local comparison without an explicit alignment member.
