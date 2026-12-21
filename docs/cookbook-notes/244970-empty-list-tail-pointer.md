# 0x244970 Owner244970::Owner244970

<!-- tags: construct/constructor, wall/register-schedule -->

- Function: 0x244970 Owner244970::Owner244970
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: instruction-order
- Best score: 17 of 19 before the fix
- Attempts: 6

## What differed

The constructor of an empty list. The draft declared the head as a plain pointer member and stayed at 17 of 19, whatever the
order of the assignments. The same constructor exists 12 times with the same members.

## Spellings tried that did not help

- The head as a plain pointer, with three assignments or with an initialiser list: 17 of 19.
- The head and the tail in a list class of their own, made by its constructor: the same size, but not equal.

## Spelling that fixed it

The head is an object: a link whose constructor clears its pointer. The tail points to that link, not to a pointer.

```cpp
struct Link
{
    Link() : next(nullptr) {}
    Link* next;
};

std::uint32_t count;
Link          head;
Link*         tail;

Owner() : count(0), tail(&head) {}
```

A local variable that holds the address of the head gives equal bytes too. Nothing but the bytes speaks for it, while the
link class also explains why the tail can point to the head. Look for such a member class before you add a local.
