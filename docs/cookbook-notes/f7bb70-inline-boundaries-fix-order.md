# 0xf7bb70 NiBSplineTransformInterpolator_f7bb70::SetScale

<!-- tags: wall/register-schedule, abi/exception, construct/constructor -->

- Function: 0xf7bb70 NiBSplineTransformInterpolator_f7bb70::SetScale
- Label: GUESS(medium)
- Outcome: fixed
- Cause: instruction-order
- Best score: pass
- Attempts: 1

## What differed
Two adjacent steps stood in the other order: the target stores the float first and tests the pointer after it, the draft
tested first. The size was right. The same leftover showed in 0xbfe620 (a counted object that holds an empty array),
where the clearing of a register moved over a store.

## Spellings tried that did not help
- A raw pointer, a pointer class with a plain `operator bool`, `operator!=` or a conversion to the pointer.
- A `noexcept` `operator bool` that reads the member directly, or through a getter that returns the pointer by value.
- For 0xbfe620: the fields of the array as members of the object itself, set in the initializer list or in the body.

## Spelling that fixed it
For 0xf7bb70, `operator bool` and the accessor below it are both `noexcept`, and the accessor returns a reference:

```cpp
explicit operator bool() const noexcept { return GetPointer() != nullptr; }
T* const& GetPointer() const noexcept { return pointer; }
```

`std::unique_ptr` has this form too and also matches. It needs a recipe with `/EHsc`; the `noeh` recipes do not match.

For 0xbfe620, the array is a class of its own with a constructor, as Havok has it, and the object has it as a member.

## Where it did not help
`noexcept` accessors or member classes were also tried on other functions of the same batch that were one or two moved
steps away, for example 0xa0d7b0, 0x133e5d0, 0x13449c0, 0x738020, 0x1073990 and 0xfc3f80. They stayed as they were. So this
is one thing to try, not a rule.
