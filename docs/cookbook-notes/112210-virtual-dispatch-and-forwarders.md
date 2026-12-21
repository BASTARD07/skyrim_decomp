# 0x112210 Function112210

<!-- tags: abi/calling-convention, abi/virtual, wall/layout -->

- Function: 0x112210 Function112210
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: vtable-or-virtual
- Best score: 52/52 local comparator passes across the virtual dispatch, forwarder, zero-field, and two-qword copy family
- Attempts: 2

## What differed
This batch covers ten small shapes: clearing a 32-bit or 64-bit member field and returning the host pointer, null-guarded constant-argument forwarding through a pointer member, ignoring two leading arguments to forward a target with a boolean or dispatch a virtual slot, forwarding a 16-bit argument through a pointer-to-interface member, direct virtual slot dispatch, forwarding an embedded subobject from the second parameter, dispatching a virtual slot on an embedded interface subobject or on an embedded interface inside a pointer member (with zero or four forwarded arguments), and copying a two-qword member into an output pointer and returning it.

## Spellings tried that did not help
Modeling the three pointer-member embedded-interface virtual dispatch units (`0xd17920`, `0xd17940`, `0xd18750`) with zero through three forwarded arguments produced a different indirect-dispatch codegen variant than the four-argument version.

## Spelling that fixed it
Declaring non-pure virtual slot tables up to the called index on unit-scoped stand-in interfaces allows both direct/pointer dispatch and embedded interface subobjects; passing four forwarded `std::uint64_t` arguments matches the five-parameter delegate dispatch variant (`0xd17920`, `0xd17940`, `0xd18750`), and taking an explicit output `Pair*` pointer matches the two-qword copy units (`0xd728b0`, `0xd72930`, `0xd72950`, `0xd72970`).
