# 0xabdb20 AllocationTable_abdb20

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0xabdb20 AllocationTable_abdb20
- Label: none
- Outcome: unsolved
- Cause: register-allocation
- Best score: 101/114 bytes with plain source; private forms reach all bytes but hold code that never matters
- Attempts: 4 counted comparisons, plus private scratch compiles

## What differed
The function looks up a block by address in an array of 24-byte records and removes it by moving the last record into its place. Plain loop spellings give a different loop-entry register allocation for the element count, while factoring out a search helper adds an extra check on the returned index.

## Spellings tried that did not help
- A direct loop that removes and returns: the count goes straight into the loop register, 15 bytes off.
- A search helper with a single return and a test of the index: everything agrees except the extra test of the index.
- Helpers that return a flag, a pointer or a struct, `ForEach` with functors, iterator classes with and without a destructor, range `for`, guards in front.
- Two forms are exact, and neither is proposed: two counters behind a repeated test of the count, and a `found` flag that is tested in the loop condition
  although the body leaves the loop with `break` as soon as it is set.

## Spelling that fixed it
none. Both exact forms keep something constant in or before the loop condition that is only folded late, as in the note for `0xe34dc0`. So the original
probably has a condition there that an inline function makes constant, such as a check that the array or its iterator is valid. Finding that function in a
neighbour of the same library is the next step.
