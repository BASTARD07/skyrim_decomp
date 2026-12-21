# 0x1149c0 Function1149c0

<!-- tags: abi/calling-convention, abi/virtual, wall/layout -->

- Function: 0x1149c0 Function1149c0
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: struct-layout
- Best score: 47/47 local comparator passes across the struct initializer, comparator, multi-hop getter, and virtual forwarder family
- Attempts: 2

## What differed
This batch covers compact 8-to-29-byte helpers across five groups: clearing or initializing small struct layouts and returning the host or output pointer, signed and unsigned less-than field comparators, two- and four-word field copies and bitfield extractions, multi-hop pointer-chain getters and subobject address accessors, and direct or virtual slot forwarders (including embedded-interface pointer-member dispatchers).

## Spellings tried that did not help
Initializing `0xd61140` with a single `std::uint64_t` zero field and two `std::uint32_t` fields emitted a wider immediate zero store than clearing two adjacent 32-bit float fields.

## Spelling that fixed it
Model `0xd61140` as four `float` members initialized to `(0.0f, 0.0f, 1.0f, 1.0f)` so MSVC coalesces the two zero stores while keeping real floating-point types, use `#pragma pack(push, 4)` for 4-byte-aligned 64-bit fields (`0xe28280`, `0xf913a0`, `0xf93560`), and scope stand-in structs and external pointers per unit.
