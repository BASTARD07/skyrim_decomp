# 0xe7b2a0 GetPadHandle_e7b2a0

<!-- tags: wall/register-schedule -->

- Function: 0xe7b2a0 GetPadHandle_e7b2a0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 114/114 bytes
- Attempts: 2 counted comparisons, plus private scratch compiles

## What differed
The result that is chosen under the lock was kept in another register than the original's.

## Spellings tried that did not help
- The result as a plain `int`, with every order of the tests, a ternary, nested conditions and an early unlock.
- `userId < 1 || userId > 4` for the range check: same length, other instructions. An unsigned `userId - 1 > 3` is needed, as in the merged `0xe7b450`.

## Spelling that fixed it
Give the handle a type of its own, a struct with one integer, and copy the struct:

```cpp
PadHandle handle = { kNoHandle };
if (pad && pad->handle.value != 0) {
    handle = pad->handle;
}
```

A one-member struct is not allocated like the bare integer. The handle is a packed value, so the type is likely.
