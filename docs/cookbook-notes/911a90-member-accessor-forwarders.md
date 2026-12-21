# 0x911a90 Function911a90

<!-- tags: abi/calling-convention, abi/virtual, wall/layout -->

- Function: 0x911a90 Function911a90
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: struct-layout
- Best score: 52/52 local comparator passes across the member accessor and subobject forwarder family
- Attempts: 1

## What differed
Small member-forwarding and field-accessing functions either forward a pointer member or an embedded subobject address to a direct callee, dispatch a virtual slot on a pointer member, store a scalar argument into a member field, or return a one-hop or two-hop scalar or pointer member.

## Spellings tried that did not help
None needed once each unit declared a minimal stand-in struct with explicit leading unknown bytes up to the accessed member offset.

## Spelling that fixed it
Model each unit with unit-scoped stand-in structs (`std::uint8_t unk00[offset]` followed by the typed member and a matching `static_assert(offsetof(...))`), forward embedded subobjects via `Callee(&host->subobj)`, dispatch pointer-member virtuals through an interface declaring every slot up to the called index, and widen zero-extended 8-bit loads by returning `std::uint32_t` from a `std::uint8_t` field.
