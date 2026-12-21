# 0x990e00 Function990e00

<!-- tags: abi/calling-convention, wall/layout -->

- Function: 0x990e00 Function990e00
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: calling-convention
- Best score: 48/48 local comparator passes across the guarded forwarder, four-word copy, and flag predicate family
- Attempts: 2

## What differed
This batch covers small wrappers and accessors that prepend a null first argument, guard a pointer-member or subobject forwarder with a null check, forward Papyrus-style script arguments with a constant or float parameter, copy a four-word sub-block into an output pointer, or test bit 0 or an equality comparison against a field.

## Spellings tried that did not help
Returning the four-word block by value instead of taking an explicit `Block*` output pointer and returning it produced a different copy sequence.

## Spelling that fixed it
Take an explicit output pointer (`Block* a_out`) and copy the four `std::uint32_t` words individually before returning `a_out`, and model guarded forwarders, Papyrus-style wrappers, and field predicates with unit-scoped stand-in structs and direct callee declarations.
