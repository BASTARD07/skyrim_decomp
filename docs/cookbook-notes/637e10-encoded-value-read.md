# 0x637e10 BGSLoadFormBuffer::ReadEncodedValue

<!-- tags: construct/serialization, construct/switch, method/diagnostic, wall/register-schedule -->

- Function: 0x637e10 BGSLoadFormBuffer::ReadEncodedValue
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 68/83 aligned matching bytes; comparator FAIL, function-size-mismatch
- Attempts: 6 counted comparisons; 6 invocations total, including binding-only and final-source provenance checks as applicable

## What differed
The best complete draft preserves the three storage widths and advances the buffer position after reading,
then removes the two tag bits from the returned value. The remaining candidate retains the tag load for
reuse in the byte case and calculates the current pointer in a different register order. The comparator
still rejects its function extent. This score is diagnostic, not a byte match.

## Spellings tried that did not help
The interrupted first draft advanced before reading and omitted the decoded-value shift; its preserved
score was 15/83. Loading each value before the advance and returning the shifted value reached 25/83.
Using unaligned-safe memcpy with a correctly sized local reached 45/83. Using the community void pointer
declaration and a signed char cursor reached 68/83. A two-bit tag field and separate pointer increment
fell back to 45/83. The bounded PC permuter used one job, batch eight and budget sixty seconds: 241
candidates, 63 distinct objects, best distance unchanged at 5.0. It stopped on patience. The finalized
best draft was compared again at attempt six, still 68/83 and FAIL. Label, origin and lint checks passed.
Cookbook rule 6 was retrieved as a lead but did not supply a closing spelling.

- Structural pass: an unsigned-byte cursor (distance 8, worse than the signed `const char*` cursor at 5), reading the first case through the cursor directly, indexing instead of adding, and a local copy of the buffer position all kept the add of the base pointer in the other operand order; the target reloads the tag byte in the first case.

- Third pass (2026-12-15, about twenty local spellings, two counted comparisons, best 68/83 again): every
  clean spelling lands on one of two shapes. The signed `const char*` cursor over the community `void*`
  keeps 68/83; an unsigned-byte cursor drops to 45/83. Neither moves the two remaining differences: the
  base-pointer add keeps the position as its destination operand, and the one-byte case reuses the tag
  load instead of reading the byte again. No change: a `std::uintptr_t` cursor, the position added on the
  left, a 64-bit position local, a local copy of the base advanced in place, indexing a typed `std::uint8_t*`
  member, recomputing the pointer in each case, a templated per-width reader, an if-chain, reversed case
  order, a shared result variable with `break`, and `memcpy` for the tag and every value. Testing the tag on
  a 16-bit or 32-bit read is worse (the compiler keeps the wide load). Only a `volatile` byte read produced
  the second byte load, and that is not acceptable source; it also changed the position update.

## Spelling that fixed it
none
