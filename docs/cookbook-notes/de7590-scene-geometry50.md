# 0xde7590 Objde7590::~Objde7590

<!-- tags: construct/loop -->

- Function: 0xde7590 Objde7590::~Objde7590
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 353/453 (aligned_matching_bytes)
- Attempts: 5

## What differed

Reverse list cleanup sets up its iterator differently and the table clearing loop exchanges address registers.

## Spellings tried that did not help

Matched the real virtual destructor to shared hash and string members. Tried indexed and pointer-based reverse list cleanup.

## Spelling that fixed it

Unsolved. The original probably has a shared array destruction routine with its own cursor type.
