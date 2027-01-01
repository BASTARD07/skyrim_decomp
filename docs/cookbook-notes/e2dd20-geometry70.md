# 0xe2dd20 Obje2dd20::Functione2dd20

<!-- tags: construct/loop -->

- Function: 0xe2dd20 Obje2dd20::Functione2dd20
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 834/834 (aligned_matching_bytes)
- Attempts: 5

## What differed

Direct submission kept the skipped list address across the whole loop. The fallback using a separate page owner recalculated its fields independently.

## Spellings tried that did not help

Reused the atlas packer, with a fallback list for skipped bounds. Tried submitting rectangles directly and through a typed method.

## Spelling that fixed it

Pass unsigned dimensions to the atlas method and use the shared paged append for both rectangles and skipped indices.
