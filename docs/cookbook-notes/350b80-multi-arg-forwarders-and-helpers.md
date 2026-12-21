# 0x350b80 Function350b80

<!-- tags: abi/calling-convention, abi/virtual, wall/layout -->

- Function: 0x350b80 Function350b80
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: struct-layout
- Best score: 52/52 local comparator passes across the multi-argument forwarder, virtual dispatcher, scalar unpacker, and 20-byte copy family
- Attempts: 2

## What differed
This batch spans fifteen small shapes: seven-argument wrappers forwarding subsets of parameters (including null-guarded variants and an output-slot clear returning true), virtual dispatchers through ignored leading arguments, external interface pointers, stored interface-and-field pairs, or constant-argument pointer members, external-pointer boolean forwarders, bit-flag guarded forwarders, an embedded-subobject plus two-float forwarder, two-int16-to-float unpackers, 32-bit zero-field helpers, 20-byte struct copies, and conditional parent-link forwarders.

## Spellings tried that did not help
Copying the 20-byte block (`0xf90340`, `0xf91710`, `0xf92450`, `0xf938d0`) with a single flat struct assignment `*a_dst = *a_src` ordered the 16-byte copy ahead of the 4-byte copy instead of copying the leading 32-bit field first.

## Spelling that fixed it
Split the 20-byte block into a leading `std::uint32_t head` followed by a nested 16-byte `Tail` struct (`float data[4]`) and assign `a_dst->head = a_src->head; a_dst->tail = a_src->tail;` in field order; all remaining fourteen shapes matched on the first pass with unit-scoped stand-in structs, non-pure virtual slot tables, and direct extern declarations.
