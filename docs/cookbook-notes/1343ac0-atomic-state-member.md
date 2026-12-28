# 0x1343ac0 HttpOperation1343790::ReceiveHeaders

<!-- tags: wall/control-flow, wall/inlining -->

- Function: 0x1343ac0 HttpOperation1343790::ReceiveHeaders
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 128/128 bytes
- Attempts: 1 counted comparison, plus private scratch compiles

## What differed
The error setter is inlined twice and its tail is shared. The draft had the shared return at the end; the original returns right after the first
test of the stored error.

## Spellings tried that did not help
- `_InterlockedExchange` on a `long` member with every order of the tests, `do`/`while` macros, bool-returning checks, lambdas and an error class.
- Splitting the function in two inline steps, or wrapping it in a `try` block.

## Spelling that fixed it
Declare the state as `std::atomic<std::int32_t>` and assign to it. The exchange is the same instruction, but the inlined member function of the
atomic changes where the common exit is placed. The sibling class in `unmapped/support/Connection13752c0.h` already declares its state that way, and
`0x1343790`, which used the intrinsic, still matches with the atomic member and the same setter.
