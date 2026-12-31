# 0xb43c10 hkpTriangleShape::GetSupportingVertex

<!-- tags: construct/vector, construct/float, wall/register-schedule -->

- Function: 0xb43c10 hkpTriangleShape::GetSupportingVertex
- Label: EXE_RTTI (class), GUESS(low) (method)
- Outcome: unsolved
- Cause: operand-order
- Best score: 229/235 (aligned_matching_bytes)
- Attempts: 4

## What differed

A scalar store, referenced extrusion and direction-first product together matched the target length. The remaining difference is which input is copied and which is read during the multiply. A version with a copied extrusion and reversed product also reloaded the vertex. The effect of scalar extraction alone is untested. Keep it fixed when checking how the two inputs stay live across the output write.

## Spellings tried that did not help

Compared a vector reference with a copied extrusion. Tried scalar conversion and a scalar store at the end of the three-component projection.

## Spelling that fixed it

none
