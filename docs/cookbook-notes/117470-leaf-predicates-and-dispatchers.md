# 0x117470 Function117470

<!-- tags: abi/calling-convention, abi/virtual, wall/layout -->

- Function: 0x117470 Function117470
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: branch-layout
- Best score: 50/50 local comparator passes across the leaf predicate, double-to-integer forwarder, table indexing, and guarded dispatcher family
- Attempts: 2

## What differed
This batch covers compact 8-to-38-byte leaf and tail-call functions across five groups: indexed buffer and table address accessors, bitfield and flag predicates and writers (including single-bit and masked-bit tests on external objects), double-to-integer conversion forwarders and external stores, null-guarded and flag-guarded conditional forwarders, and multi-argument reshuffling and virtual-slot forwarders.

## Spellings tried that did not help
Forwarding the boolean flag to both callees in `0x1aa030` introduced an extra zero-argument setup on the false branch; returning a ternary expression in `0xa00bb0` branched to a trailing zero return instead of conditionally selecting the pointer; and checking `if (!a_arg) return false;` in `0xa46020` placed the false return ahead of the tail call.

## Spelling that fixed it
Call the two single-argument targets directly in `0x1aa030`, initialize a local `result = nullptr;` updated inside nested `if (item)` / `if (item->tag1a == 0x2bu)` blocks in `0xa00bb0` so MSVC emits a conditional move, write the positive branch `if (a_arg) return Callee(...); return false;` in `0xa46020`, and cache external host pointers in a local variable before read-modify-write sequences (`0x377550`, `0x6e50c0`, `0xa1f9e0`).
