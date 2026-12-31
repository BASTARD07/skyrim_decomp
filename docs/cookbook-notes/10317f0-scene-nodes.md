# 0x10317f0 DirectX::GenerateMipMaps

<!-- tags: abi/exception -->

- Function: 0x10317f0 DirectX::GenerateMipMaps
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: other
- Best score: 791/791 (aligned_matching_bytes)
- Attempts: 5

## What differed

The full code agreed, but exception tracking started at the level-count call instead of the format conversion.

## Spellings tried that did not help

Tried separate and shared metadata, two scopes for the direct and float cases, then bound a source image before creating the temporary.

## Spelling that fixed it

Compile with the existing level-count definition, maintaining its separate call boundary. The first exception entry then covers the format lookup.
