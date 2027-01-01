# 0xe231d0 Obje231d0::Functione231d0

<!-- tags: construct/loop -->

- Function: 0xe231d0 Obje231d0::Functione231d0
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 757/757 (aligned_matching_bytes)
- Attempts: 4

## What differed

The option getter restored the flag check. The edge loop still shared the final advance between the straight and curved records.

## Spellings tried that did not help

Reused the rasterizer and shape path, testing the curve and line cases in a switch and the mesh options through a settings getter.

## Spelling that fixed it

Use the existing path iterator predicate in both readers. Complete a curved step after both deltas and advance once before returning.
