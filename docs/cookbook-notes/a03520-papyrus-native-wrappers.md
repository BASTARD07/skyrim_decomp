# 0xa03520 Functiona03520

<!-- tags: abi/calling-convention, construct/bitfield -->

- Function: 0xa03520 Functiona03520
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: calling-convention
- Best score: 64/64 local comparator passes across the Papyrus native wrapper family
- Attempts: 1

## What differed
Many Papyrus native bindings ignore their leading script virtual machine pointer and stack identifier parameters and either tail-call an engine function with the target object (plus an optional pointer, boolean, or 32-bit integer argument, or a global singleton pointer) or read a single field or flag bit from the target object.

## Spellings tried that did not help
None needed after modeling the four-parameter native calling shape directly.

## Spelling that fixed it
Declare the leading unused virtual machine pointer and `std::uint32_t` stack identifier parameters before the target pointer parameter, use typed `bool`, `std::uint32_t`, `float`, or `std::uint8_t` (widened to `std::uint32_t` on return when zero-extended) where appropriate, and test single flag bits with `((target->flags >> bit) & 1u) != 0`. Using unit-scoped stand-in types and declaring referenced globals and callees in each unit's header avoids cross-unit type and declaration conflicts.
