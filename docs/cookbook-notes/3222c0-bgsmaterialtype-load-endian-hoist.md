# 0x3222c0 BGSMaterialType::Load

<!-- tags: wall/control-flow, method/diagnostic -->

- Function: 0x3222c0 BGSMaterialType::Load
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 757/764 bytes (distance 29.25)
- Attempts: 3

## What differed

In the two subrecord cases that read a 32-bit form identifier into a local variable, conditionally byte-swap it when the plugin file is big-endian, and store the zero-extended identifier into a pointer field, MSVC hoists the load of the local form identifier above the big-endian flag check and omits reloading it after the branch. That removes one load from each of the two cases and shifts callee-saved register pressure across the subrecord loop, causing the compiler to push one extra nonvolatile register instead of spilling the saved memory-context value to the stack. A diagnostic check that suppressed hoisting of those two local loads (which is rejected as fake code under R17) eliminated every remaining difference across the entire function and matched the full 764-byte size.

## Spellings tried that did not help

- Declaring the two form-identifier locals in the outer function scope versus inside each switch case, or combining them into a struct or array.
- Accessing the form identifier through a union, wrapper struct, bit-field, enum, signed integer, pointer cast, or `memcpy` helper.
- Moving the read-and-swap sequence into inline or template helpers on the file class, free helpers taking `void*` or typed pointers, or a separate object file linked with whole-program optimization.
- Replacing the byte-swap intrinsic with shift-and-mask expressions, rotate intrinsics, byte-array swaps, or counted loops.
- Changing the big-endian field type between unsigned byte, `bool`, and 1-bit bit-field.
- Reading the form identifier into a 64-bit local stopped the hoist because the swap and final read differed in width, but emitted a 64-bit zero store and load instead of 32-bit accesses.
- Testing alternate optimization switches (size priority, fast float, inline depth, and disabling the SSA optimizer) still hoisted the load.

## Spelling that fixed it

none
