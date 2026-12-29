# 0xa56220 Functiona56220

<!-- tags: wall/register-schedule, construct/destructor, abi/exception -->

- Function: 0xa56220 Functiona56220
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 669/669 bytes in size, all stack offsets of the locals different, before the fix
- Attempts: 48

## What differed

Three separate things. The exception data had two states too many. All locals lay in another order on the stack: in the draft from the
smallest to the largest object, in the original from the most used to the least used per byte. The registers of two parameters were swapped.

## Spellings tried that did not help

- For the stack order: a named instead of a temporary functor in the array, an own array class, the item built in a helper, an unused local buffer
  (removed before the order is chosen), a functor object for the loop that has no destructor.
- For the registers: comparing the actor pointer instead of the reference with the player.

## Spelling that fixed it

- States: every early `return` inside the scope of an object with a destructor adds a state without a clean-up. One flag and one way out removed them.
- Stack order: in probes the compiler ordered by size up to six stack objects and by use from the seventh on. Objects that are
  optimised away later still count when they are of a class with a copy constructor and an empty destructor and are passed by value. An iterator of that kind,
  compared by value, added the missing two and changed nothing else. So when all offsets are permuted but the code agrees, count the stack objects
  before trying declaration orders.
- Registers: two calls in two branches that the compiler merges into one still count as two uses of their argument. One condition with one call gave
  the parameter the right weight.
