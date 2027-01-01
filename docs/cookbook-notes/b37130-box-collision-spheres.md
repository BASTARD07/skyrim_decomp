# 0xb37130 hkpBoxShape::GetCollisionSpheresImpl

<!-- tags: construct/vector, wall/register-schedule -->

- Function: 0xb37130 hkpBoxShape::GetCollisionSpheresImpl
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 69/89 (aligned_matching_bytes)
- Attempts: 3

## What differed

The best version matched the length but exchanged the vector temporaries for the two corners. The buffer receives eight spheres and the original buffer pointer is returned. The nearby count-method name is misleading here. Check how a pair of centers and radii is written before changing the box dimensions or the corner table.

## Spellings tried that did not help

Scaled two corners per iteration, loaded both factors before storing, then advanced the factors before the products. The last version regressed.

## Spelling that fixed it

none
