# 0x3afa90 Function3afa90

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x3afa90 Function3afa90
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 147/147 (aligned_matching_bytes)
- Attempts: 5

## What differed

This binary search returns the matching index or an insertion point. It also sets a
flag on a hit. With the loop and the return paths in place, the only difference was
the register holding the midpoint element during the comparison.

## Spellings tried that did not help

- Branching directly on greater and less put the cases in a different order.
- A three-way comparison with separate returns still left a different allocation
  for the upper bound and the output flag.
- Using one result for the empty, hit and miss paths improved the score to 140/147.
  Copying the midpoint element into a local still kept the last register difference.

## Spelling that fixed it

Keep that single result, name the array pointer and index it in the comparison.

```cpp
const std::uint64_t* values = array.data;
const int order = key > values[mid] ? 1 : (key < values[mid] ? -1 : 0);
```

With the same loop and return paths this let the compiler reuse the register that
held the array pointer for the element load. No extra load was emitted here.
