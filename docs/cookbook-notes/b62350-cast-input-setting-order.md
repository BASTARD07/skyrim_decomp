# 0xb62350 hkpSimpleShapePhantom::SetPositionAndLinearCast

<!-- tags: wall/register-schedule, construct/float, construct/vector -->

- Function: 0xb62350 hkpSimpleShapePhantom::SetPositionAndLinearCast (also 0xb661d0 hkpCachingShapePhantom::SetPositionAndLinearCast and 0xb5a740)
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: instruction-order
- Best score: 484/507 bytes before the last fix
- Attempts: 3 for 0xb62350, 3 for 0xb5a740

## What differed
The input of a cast is a copy of the world's own input with four settings of its own. The size agreed, but two of the settings were read and
stored too early, in front of the square root for the length of the path.

## Spellings tried that did not help
- Tolerance, path, length, penetration, and four other orders of the same assignments.
- One shuffle in the length helper instead of two: the compiler then drops the one that the target has.

## Spelling that fixed it
Set the path and its length first, then the tolerance, then the penetration. The length helper of the merged hkSimpleLocalFrame_ab5410.h,
which spreads the root over all lanes again, gives the shuffle in front of the root.

0xb5a740 is a threaded query like the merged 0xb59f30. There the world's input, broad phase and tolerance have to be read into locals before the
loop that clears the answers, and stored in the job behind it. An empty function that is called on the finished job is easy to overlook.
