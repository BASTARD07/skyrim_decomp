// Source exposure: mixed (FNV sibling; the pinned image listing; declarations of the merged unit unmapped/support/FreeFunction_f30ba0.h, labelled there).
// Code origin: adapted from the merged twin 0xf30ba0 (unmapped/support/FreeFunction_f30ba0) and written from the pinned image listing.
// 0xf39210 CapsuleSphereFindIntersect_f39210
// CI hash: 0xf39210 ?CapsuleSphereFindIntersect_f39210@@YA_NMAEBVNiBoundingVolume@@AEBUNiPoint3@@01AEAMAEAU2@_N33@Z
// Adapted bodies: the compared body is adapted from the merged twin 0xf30ba0 (unmapped/support/FreeFunction_f30ba0).
#include "FreeFunction_f39210.h"

// Finds when a moving capsule and a moving sphere first touch within fTime.
bool CapsuleSphereFindIntersect_f39210(float fTime, const NiBoundingVolume& kBV0, const NiPoint3& kV0, const NiBoundingVolume& kBV1,
    const NiPoint3& kV1, float& fIntrTime, NiPoint3& kIntrPt, bool bCalcNormals, NiPoint3& kNormal0, NiPoint3& kNormal1)
{
    using Status = NiIntersector_f30ba0::IntersectionStatus;

    NiCapsuleSphereIntersector_f39210 kIntersector(kBV0, kBV1, fTime, 0.001f, 0.0001f, 32);
    kIntersector.Find(kV0, kV1);
    fIntrTime = kIntersector.GetContactTime();

    if (kIntersector.GetStatus() != Status::kOverlapping && kIntersector.GetStatus() != Status::kTouching) {
        return false;
    }

    CopyPoint(kIntrPt, kIntersector.GetContactPoint());
    if (bCalcNormals) {
        CopyPoint(kNormal0, kIntersector.GetContactNormal());
        CopyPoint(kNormal1, Negate(kNormal0));
    }
    return true;
}
