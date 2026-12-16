# 0x3ac630 BGSSceneActionPackage::Function3ac630

<!-- tags: wall/register-schedule -->

- Function: 0x3ac630 BGSSceneActionPackage::Function3ac630
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) for the scene, quest and array types; GUESS(low) for the function name
- Outcome: unsolved
- Cause: register-allocation
- Best score: full size; only the scratch register of the inlined reference-count release differs (four instructions)
- Attempts: 22

## What differed
The function checks that the action's current package is the given one, fills a handle from the scene's quest alias,
looks it up and compares the reference with the given one. Everything matches except the temporary that the inlined
release decrements, which is a different volatile register in the target.

## Spellings tried that did not help
- Assigning the comparison to the result, a ternary, `|=`, an if/else, an early return, nested tests: either unchanged or worse.
- A local for the quest or the alias ID, the handle declared outside the test, the operands swapped, a byte-sized result: unchanged.

## Spelling that fixed it
none for the register. One part did close: the array access only loaded the data pointer before the index once the
array was declared as the community header has it, with the data pointer in an allocator base class reached through
an inline `data()`; a plain member array loads the index first.
