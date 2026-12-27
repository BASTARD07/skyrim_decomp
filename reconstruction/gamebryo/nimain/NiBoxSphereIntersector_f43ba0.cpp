// Source exposure: mixed (body shape from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; gamebryo/nimain/NiBoxSphereIntersector_f44300.h, gamebryo/nimain/NiIntersector_f43710.h, gamebryo/nimain/NiBoundingVolume_f3a140.h, gamebryo/nimain/NiPoint3_f23b90.h and gamebryo/nimain/NiSphereBV_f3c440.h, labelled there; community headers and the public New Vegas and Fallout 3 sibling decompilations through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_c_f2.cpp:8
// 0xf43ba0 NiBoxSphereIntersector::ComputeContactInformation
// CI hash: 0xf43ba0 ?ComputeContactInformation@NiBoxSphereIntersector@@UEAAXAEBVNiPoint3@@0@Z
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiBoxSphereIntersector_f43ba0.h"

// Volumes that touch in flight are first moved on to the contact time: the contact is the closest point found in the
// box, and the normal points from there to the centre of the sphere. For volumes that overlap from the start the
// faster one decides: a faster box puts the contact on the sphere's surface, a faster sphere on the closest point in
// the box, and equal speeds put it halfway between the two centres.
void NiBoxSphereIntersector::ComputeContactInformation(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1)
{
    int i;
    if (m_eIntersectionType == IT_CONTACT)
    {
        m_kContactPoint = a_velocity0;
        m_kContactPoint *= m_fContactTime;
        m_kContactPoint += m_pkBox->GetCenter();

        NiPoint3 offset0 = m_pkBox->GetAxis(0);
        offset0 *= m_afParameter[0];
        m_kContactPoint += offset0;
        NiPoint3 offset1 = m_pkBox->GetAxis(1);
        offset1 *= m_afParameter[1];
        m_kContactPoint += offset1;
        NiPoint3 offset2 = m_pkBox->GetAxis(2);
        offset2 *= m_afParameter[2];
        m_kContactPoint += offset2;

        // BUG: original adds the three offsets a second time, so the point lies twice as far from the box's centre.
        for (i = 0; i < 3; ++i)
        {
            m_kContactPoint += m_pkBox->GetAxis(i) * m_afParameter[i];
        }

        m_kContactNormal = a_velocity1;
        m_kContactNormal *= m_fContactTime;
        m_kContactNormal += m_pkSphere->GetCenter();
        m_kContactNormal -= m_kContactPoint;
        m_kContactNormal.Unitize();
    }
    else
    {
        float speedDifference = a_velocity1.SqrLength() - a_velocity0.SqrLength();
        if (speedDifference < -1e-05f)
        {
            // From the centre of the sphere towards the point two radii behind the centre of the box.
            NiPoint3 direction = a_velocity0;
            direction.Unitize();
            direction *= -2.0f * m_pkSphere->GetSphere().m_fRadius;
            direction += m_pkBox->GetCenter();
            direction -= m_pkSphere->GetCenter();
            direction.Unitize();

            m_kContactPoint = direction;
            m_kContactPoint *= m_pkSphere->GetSphere().m_fRadius;
            m_kContactPoint += m_pkSphere->GetCenter();

            m_kContactNormal = direction;
            m_kContactNormal *= -1.0f;
        }
        else
        {
            if (speedDifference > 1e-05f)
            {
                m_kContactPoint = m_pkBox->GetCenter();
                NiPoint3 offset0 = m_pkBox->GetAxis(0);
                offset0 *= m_afParameter[0];
                m_kContactPoint += offset0;
                NiPoint3 offset1 = m_pkBox->GetAxis(1);
                offset1 *= m_afParameter[1];
                m_kContactPoint += offset1;
                NiPoint3 offset2 = m_pkBox->GetAxis(2);
                offset2 *= m_afParameter[2];
                m_kContactPoint += offset2;

                // NOTE: original starts again from the centre and adds the same three offsets once more.
                m_kContactPoint = m_pkBox->GetCenter();
                for (i = 0; i < 3; ++i)
                {
                    m_kContactPoint += m_pkBox->GetAxis(i) * m_afParameter[i];
                }
            }
            else
            {
                m_kContactPoint = m_pkSphere->GetCenter();
                m_kContactPoint += m_pkBox->GetCenter();
                m_kContactPoint *= 0.5f;
            }

            m_kContactNormal = m_pkSphere->GetCenter();
            m_kContactNormal -= m_kContactPoint;
            m_kContactNormal.Unitize();
        }
    }
}
