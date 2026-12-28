# 0x399ad0 BGSQuestInstanceText::UpdateValueForAlias

<!-- tags: wall/control-flow, construct/destructor, sibling/fo4 -->

- Function: 0x399ad0 BGSQuestInstanceText::UpdateValueForAlias
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: branch-layout
- Best score: 123/123 bytes
- Attempts: 1 counted comparison, plus private scratch compiles

## What differed
The search over the array is inlined. Every plain loop put the shared exit at the end of the function; the original has it in the middle.

## Spellings tried that did not help
- Pointer loops, index loops and early returns in the function itself: the exit block stays last, roughly half of the bytes agree.
- The iterator loop written straight in the function, or in a helper with a `break` or a `return`: still not the original layout.
- The `ForEach` helper as a member of the class that owns the array, taking no array: 19 bytes off, because the owner is kept in one more register.

## Spelling that fixed it
Two things together: an iterator class with a (trivial) destructor, which the merged `bscore/BSTArray_ce0a20.h` already has, and a
`ForEach` that takes the array itself and a functor by reference. How the flag test is spelled made no difference.

```cpp
template <class T, class A, class F>
ForEachResult ForEach(BSTArray<T, A>& a_array, F& a_functor);
```

When a small search has its exit block in the middle, look for an inlined object with a destructor before trying more loop shapes.
