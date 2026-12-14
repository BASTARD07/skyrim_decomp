# 0x154d700 BSWaterShader::Func4

<!-- tags: abi/calling-convention, wall/register-schedule, construct/vector -->

- Function: 0x154d700 BSWaterShader::Func4
- Label: original (binary analysis of the pinned image listing)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 342/1715 matching bytes on the remote comparator (19.94%); local opcode-histogram delta 3 (339 candidate opcodes vs 336 target)
- Attempts: 1 counted remote comparison; four local candidate variants (restruct 357, pin2 362, pin3 339, pin4 339); stopped when the wall persisted without a new best

## What differed
The target keeps the 128-bit portal-graph values in a 0x150-byte frame and spills one of them at `[RSP+0x68]`; the draft frame is 0x120 bytes and spills at `[RSP+0x30]`. The target ends the function in a tail jump; the draft ends in call plus ret. Register allocation diverges throughout: the target holds the params record, the pass-A handle block, the pass-B record, the frame pointer, the two float buffers and the scratch in R15/R12/RDI/RBP/RBX/R10, while the draft settles on R14/R15/RBX for the same roles.

The remaining opcode deltas are localized. Seven extra movaps sit entirely in the pass-A record and VFunc14 region (`0x122`-`0x375`): register-to-register moves and stack spills of `__m128` values around the two guarded renderer calls, i.e. `__m128` register pressure that the target's larger frame absorbs differently. Three extra movss are the scalar pin reads. Two movups are missing because the dead previous-result stores that should produce them are eliminated.

The transform region itself (`0x3bf`-`0x4dc`) matches the target's shape: zero movaps, and the spill/pin/`_mm_load_ss` structure is already correct there.

## Spellings tried that did not help
- Pinned reads of the three scalar parameters with single-float stores and reloads (pin3, pin4): tied at 339; no further movement.
- Dead previous-result stores (`_mm_store_sd` of the prior lane value) to keep the spill slot alive: eliminated by dead-store elimination in both `cand_pin3` and `cand_pin4`; movups stayed at -2 versus target.
- Volatile 128-bit spill storage: no binary assignment exists for `volatile __m128` (C2678), and scalar/typed access changes the surrounding codegen.
- Address escape of the spill array through an external call: does not pin the array against elimination.
- Restructuring the pass-A record writes around the two VFunc14 calls (restruct): 357, worse.
- Second pinning variant (pin2): 362, worse.

## Spelling that fixed it
None. The two walls are structural: (1) no C++ spelling found keeps a dead 128-bit store alive across the graph branch under MSVC 19.16 `/O2`, which the target's larger frame implies the original relied on; (2) the `__m128` register pressure around the two renderer calls produces seven movaps the target does not have, and the frame-size and tail-jump differences are not controllable from source. The best partial source and diagnostics remain private for further investigation; no passing source or acceptance claim is made for this routine.
