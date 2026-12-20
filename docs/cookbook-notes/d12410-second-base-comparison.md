# 0xd12410 Ownerd12510::Unk_05

<!-- tags: abi/virtual, wall/register-schedule -->

- Function: 0xd12410 Ownerd12510::Unk_05
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: operand-order
- Best score: 10 of 17 before the fix
- Attempts: 2

## What differed

The function says whether a pointer is this object and otherwise asks the second base of the class. The two operands of the
comparison were swapped.

This is also the family note for 81 functions of 44 Scaleform classes in `thirdparty/scaleform`:

- Slot 00 picks one of three walks over the children of an object for the reference count collector. It is a plain `switch`
  with a `default` that does nothing. The names of the walks are guesses: 0 seems to release the children and 2 to restore
  them, and nothing is known about 1.
- 37 of the classes also replace slot 05 with the function above. The place of the second base in it gives the size of the
  first base: 68, 70, 78, 88, 90, 98, D0 or 108, in hex.
- One shared header declares the first base, the same base with more members, and the second base. A unit then holds only its
  own class and the two overrides.
- No such function was found for the other seven classes, so their units leave slot 05 out.

## Spellings tried that did not help

- `if (a_object == this)`: the operands are swapped.

## Spelling that fixed it

```cpp
if (this == a_object) {
    return true;
}
return CollectedPart::Check(a_arg, a_object);
```
