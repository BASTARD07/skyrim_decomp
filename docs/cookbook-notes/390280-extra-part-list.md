# 0x390280 BGSHeadPart::Load

<!-- tags: construct/serialization, construct/switch, wall/layout -->

- Function: 0x390280 BGSHeadPart::Load
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: unsolved
- Cause: other
- Best score: 904/1231 (aligned_matching_bytes)
- Attempts: 2

## What differed

Both versions handled the byte swap in place. Both omitted a pointer-sized local store between the ID read and preparation of the extra-parts list. The frame was smaller and the subsequent local offsets shifted. Changing the ID conversion alone left the same score. Check how a comparable list insertion retains its argument across allocation before changing any more subrecord cases.

## Spellings tried that did not help

Read the extra part through a typed pointer output, then kept the form ID local to the case and used FormIDStorage::Store before PushFront.

## Spelling that fixed it

none
