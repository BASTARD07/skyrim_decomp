# 0x614440 LoadVariableSizedValueFromBuffer

<!-- tags: construct/serialization, wall/inlining, sibling/fo4 -->

- Function: 0x614440 LoadVariableSizedValueFromBuffer
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: constant-folding
- Best score: 66/66 bytes
- Attempts: 2 counted comparisons, plus private scratch compiles

## What differed
The original reads the first byte again in the one-byte case, although it has just read it for the size tag. Every ordinary read reused the register.

## Spellings tried that did not help
- Casts of the pointer, bit fields, unions, a reader class with a template `Load`, and `memcpy` with a constant size.
- `if` chains and early returns.
- An unsigned mask for the tag (`tag & 3u`): four bytes short. The mask has to promote to a signed `int`.

## Spelling that fixed it
Read through one inline helper that takes the size as an argument, and set the number of bytes before the value:

```cpp
inline void LoadData(const char* a_buffer, void* a_data, std::uint32_t a_numBytes)
{
    std::memcpy(a_data, a_buffer, a_numBytes);
}
```

The size only becomes a constant after inlining, so the copy is expanded after the pass that would have reused the first read. A reload that looks
like `volatile` can be a `memcpy` behind a helper.
