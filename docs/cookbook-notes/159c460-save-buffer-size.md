# 0x159c460 BSWin32SaveDataSystemUtility::Function159c460

<!-- tags: abi/virtual, wall/register-schedule -->

- Function: 0x159c460 BSWin32SaveDataSystemUtility::Function159c460
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 269/269 (aligned_matching_bytes)
- Attempts: 7

## What differed

Both this function and 0x159c580 write a buffer to disk. The buffer supplies its size and data through separate virtual calls. The code had the right length, but the compiler swapped the registers holding the buffer and the size.

## Spellings tried that did not help

- Declaring the size query to return `std::uint32_t` and passing both calls directly to `Write` gave 239/269 aligned bytes.
- Keeping that return type and naming the size and data separately gave 257/269. The second virtual call still used a different scratch register and the arguments to `Write` were set up in a different order.
- Widening the local size after the query did not fix either function.

## Spelling that fixed it

Declare the size query to return `std::size_t` and narrow its result at the write call. Both functions passed the local comparator with this spelling:

```cpp
return a_file.Write(VFunc14(), static_cast<std::uint32_t>(VFunc0A()), a_written);
```

The caller uses the low 32 bits. The match does not establish the original return type.
