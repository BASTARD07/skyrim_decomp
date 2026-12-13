# 0xb39590 Functionb39590

<!-- tags: construct/float, construct/vector -->

- Function: 0xb39590 Functionb39590
- Label: GUESS(low)
- Outcome: fixed
- Cause: float-codegen
- Best score: 61/61 aligned matching bytes (run 7, candidate 61 bytes)
- Attempts: 4

## What differed

With MSVC 19.00.23918 on this recipe, fabsf widened the scalar dot product to double and narrowed it again. The candidate was 68 bytes for a 61-byte target.

## Spellings tried that did not help

Negating dot inside an if (dot < 0.0f) kept a separate sign change. An explicit vector mask introduced extra data movement.

## Spelling that fixed it

Use `float magnitude = dot >= 0.0f ? dot : -dot;` followed by `*a_result = !(magnitude >= tolerance);`. This kept the calculation in single precision. The negated comparison also accepts unordered inputs. Signed zero is immaterial to this predicate, so the expression need not serve as a general replacement for fabsf.
