# 0x10abd30 GeometryCollector_10abd30::operator()

<!-- tags: wall/inlining, construct/loop -->

- Function: 0x10abd30 GeometryCollector_10abd30::operator()
- Label: GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 322/420 aligned matching bytes before the fix
- Attempts: 8 comparisons

## What differed

The function adds an element to two arrays, each time after a call that makes room. The target tests the address of the new
element for null before it runs the constructor, and reloads the size into a second register. With the standard placement
form the newer compiler leaves the test out, because it knows that this form cannot give null. After that was solved, two
saved registers were still exchanged in the whole function.

## Spellings tried that did not help

- The older compiler: it keeps the test, but no longer inlines the helpers in this unit.
- A plain placement of one element with a placement form of our own: the test comes back, the second register does not.
- A counted `for` loop around that placement: every instruction agrees, but the two saved registers are exchanged.

## Spelling that fixed it

Construct through a small helper that runs over a count of one with `do { ... } while (++i < a_count)`, and use a placement
form of our own (a small struct holding the address) in place of the standard one. The loop disappears, its counter still
takes a register while the compiler hands them out, and that puts the object in the right one. See `ElementPlace.h`.
