# 0xec6230 Objec6230::~Objec6230

<!-- tags: abi/exception -->

- Function: 0xec6230 Objec6230::~Objec6230
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 260/294 (aligned_matching_bytes)
- Attempts: 4

## What differed

Two registers trade roles in the mapped view release and there is an extra exception state transition before name cleanup.

## Spellings tried that did not help

Used the shared scrap array, unique scratch storage and local copies of each released pointer, including a direct destructor.

## Spelling that fixed it

Unsolved. The name destructor and owner cleanup may have been inlined at different exception boundaries.
