# 0x6a5bf0 Character::Function6a5bf0 (preset result, all guards in one condition)

<!-- tags: wall/register-schedule -->

- Function: 0x6a5bf0 Character::Function6a5bf0 (0x6a5cc0, 0x6a5d60 and 0x6a5e20 are the same case)
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 85% for 0x6a5cc0 (earlier give-up), full match after
- Attempts: 4

## What differed

A guarded member tests bit-fields of the actor state and then calls one helper. Everything agreed except the scratch
register that held the state word, which made the function one or two bytes shorter than the target.

## Spellings tried that did not help

- A mask on the plain word, a bit-field, an inline predicate.
- Early returns for each guard, in any order.

## Spelling that fixed it

Give the result its default first, put every guard into one condition, assign inside it, and return once:

```cpp
bool result = true;
if (Function6878c0() && (actorState1.flyState == 0 || actorState1.flyState == 3) &&
    !(currentProcess && !currentProcess->unk137 && currentProcess->Function6ff4b0())) {
    result = Function6a5540()->Function790ef0(*a_pos, a_arg);
}
return result;
```

The preset result occupies the return register across the tests, so the state word moves to another one.
Try this before any work on the bit-field types when the only residue is the scratch register of the guards.

A preset result with a single return, without the one large condition, also closed 0x6794c0 and 0x2e01b0.
