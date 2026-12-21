# 0x1de060 Function1de060

<!-- tags: abi/calling-convention, abi/virtual, wall/layout -->

- Function: 0x1de060 Function1de060
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: calling-convention
- Best score: 42/42 local comparator passes across the scalar writer, offset-adjusting virtual delegate, zero-init, and global forwarder family
- Attempts: 2

## What differed
This batch covers twelve small shapes: forwarding a constant code with a true flag, clearing two adjacent 32-bit fields or two 64-bit fields at offset 0x4 and returning the host pointer, storing or reading external byte flags, toggling an external boolean flag and returning true, forwarding arguments with one or two external pointers (including an embedded subobject of a second external object), passing the address and byte width of a 1-, 2-, 4-, or 8-byte parameter to a serialization helper and returning true, checking masked bits of a 32-bit field against a constant, and adding a host offset to an index argument before dispatching a virtual slot on a nested interface.

## Spellings tried that did not help
Clearing a single `std::uint64_t` field in `0x259190` and `0xeb2780` emitted a wider immediate store than clearing two adjacent 32-bit fields, and modeling the offset-adjusting virtual delegates (`0xc63330..0xc63aa0`) with five parameters prevented the compiler from using the free scratch register seen with three parameters.

## Spelling that fixed it
Model the zero-initialized 8-byte header in `0x259190` and `0xeb2780` as two `std::uint32_t` members cleared to zero, pass three parameters (`a_host`, `a_index`, `a_arg0`) to the offset-adjusting virtual delegates, take the address of the by-value scalar parameter (`&a_value`) in the 1/2/4/8-byte writer helpers (`0x7ac350..0x7ac550`), and use `#pragma pack(push, 4)` for the 4-byte-aligned 64-bit fields in `0x2a8ae0` and `0xf92770`.
