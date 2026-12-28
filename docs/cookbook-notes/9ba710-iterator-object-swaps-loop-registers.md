# 0x9ba710 SkyrimScript::HandlePolicy::Function9ba710

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x9ba710 SkyrimScript::HandlePolicy::Function9ba710, with 0x9c2120 and 0xff5ad0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 345/345 (aligned_matching_bytes)
- Attempts: 1

## What differed

The function empties two hash tables. The length was right, but in both loops the entry pointer and the counter had each other's
register.

## Spellings tried that did not help

- A raw pointer to the entries, with the body of the loop in place.
- A raw pointer, with the body in an inline helper that takes a reference to the entry.

## Spelling that fixed it

The entry pointer lives in a small iterator class instead of a raw pointer. The code of the class disappears, but the compiler
now treats the position as a member of a local object and gives it a register later:

```cpp
Iterator<Entry> entry(a_entries);  // has operator-> and operator++
std::uint32_t left = capacity;
while (left--) {
    if (entry->next) {
        // ...
    }
    ++entry;
}
```

It is not a rule for every table: 0x9c3260 empties three tables of other classes, and there the raw pointer of the merged
`bssystem/OwningMap_244f90.h` is right. In 0xff5ad0 only the running
position is an iterator; the end stays a raw pointer that is wrapped in the comparison. So when a loop differs in nothing but the
registers of its position and its counter, try both forms before any reordering. A plain local struct with the pointer as its member has the same
effect as the class.
