# 0xaedb80 Functionaedb80

<!-- tags: construct/loop, wall/flag-fold -->

- Function: 0xaedb80 Functionaedb80
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 2081/2081 (aligned_matching_bytes)
- Attempts: 8

## What differed

An empty target can take the packed path immediately. A populated target needs both equal counts and matching maps. The final differences involved the equality result and two memory addresses. Check the allocator binding before reading the score. One earlier attempt paired the new slab call with a router slot. The passing attempt resolves each separately.

## Spellings tried that did not help

A direct map test folded into the branch. A mutable Havok boolean for packed eligibility also missed. A shorter loop alone did not settle the address order.

## Spelling that fixed it

Read the target data before the source data. Use a single bool for the packed path. Select true for an empty target, otherwise compare the maps only for equal counts and select false for unequal counts. Keep the wide countdown for positive copy lengths.
