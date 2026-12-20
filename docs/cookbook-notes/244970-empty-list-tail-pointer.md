# 0x244970 Owner244970::Owner244970

<!-- tags: construct/constructor, wall/register-schedule -->

- Function: 0x244970 Owner244970::Owner244970
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: instruction-order
- Best score: 17 of 19 before the fix
- Attempts: 6

## What differed

The constructor of an empty list: the count is zero, the head is null, and the tail points to the head. The compiler moved the
store of the count to another place. The same constructor exists 12 times with the same members, and all 12 match with the
spelling below.

## Spellings tried that did not help

- Three plain stores to the members: 17 of 19.
- An initialiser list: 17 of 19.

## Spelling that fixed it

Take the address of the head first, then store the head and the tail through it:

```cpp
void** slot = &head;
count = 0;
*slot = nullptr;
tail = slot;
```
