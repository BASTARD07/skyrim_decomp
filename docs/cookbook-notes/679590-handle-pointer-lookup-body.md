# 0x679590 Character::Function679590 (smart pointer filled by a handle lookup)

<!-- tags: wall/inlining, wall/register-schedule, abi/exception -->

- Function: 0x679590 Character::Function679590 (0x684520, 0x68bf00, 0x6a0f50, 0x6a1020 and 0x6cc490 are the same case)
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) for the pointer and handle types
- Outcome: unsolved
- Cause: register-allocation
- Best score: 173/173 only with a steering attribute; not submitted
- Attempts: 7

## What differed

A local smart pointer is filled from an object handle by an out-of-line lookup. With the lookup only declared, our build keeps
the pointer and the result in other registers than the target. With the lookup body visible the registers agree, but then the
compiler inlines the lookup unless it carries `__declspec(noinline)`.

## Spellings tried that did not help

- A plain smart pointer passed to a declared lookup function: also a different number of unwind states. The exception data names
  two destructors for the two states, so the local is a handle smart pointer derived from the plain one, filled in its constructor.
- The derived pointer with the lookup declared: closes 0x6a00c0, not the six functions above.
- The lookup body without an attribute: inlined, about 150 bytes too large.
- `noinline` on the visible body: all six match, but the attribute is then the only thing that keeps the calls, which is steering
  (the note for 0x155c750 records a rejection on that ground).

## Spelling that fixed it

none. The lookups are 0x17ed00 and 0x2676c0. Once they are reconstructed, their real body may show why the compiler does not inline it.
