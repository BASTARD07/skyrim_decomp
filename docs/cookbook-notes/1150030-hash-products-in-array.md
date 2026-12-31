# 0x1150030 EdgeMap_1150030::Find

<!-- tags: wall/register-schedule, wall/inlining -->

- Function: 0x1150030 EdgeMap_1150030::Find
- Label: GUESS(low)
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 51/71 aligned instructions before the fix
- Attempts: 1 counted comparison; the wordings before it were compiled together in one private file

## What differed

The hash of a pair is the exclusive or of two products, cut to 32 bits for the division. The target works out both products
and the exclusive or in 64 bits. Every direct spelling was narrowed to 32 bits, whatever the types were. The two vertex
pointers also sat in each other's registers.

## Spellings tried that did not help

- 64-bit return types, named 64-bit locals, a union, a mask and a cast through a pointer: all narrowed.
- Other orders of the products, the comparisons and the members of the key.

## Spelling that fixed it

Keep the two products in a local array of two 64-bit numbers and fold the second into the first in place. The compiler does
not narrow through the array. Holding the two vertices of the key as an array of two, not as two members, then put both
pointers in the right registers.
