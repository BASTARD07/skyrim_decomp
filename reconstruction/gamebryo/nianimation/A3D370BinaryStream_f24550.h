// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; sibling source f3_decomp, only named by the origin check).
// Code origin: declarations shared by the units that include this header; each name comes from the source its label gives.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: CC0-1.0
// padding_0_: GUESS(low); placeholder name
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nicolordata.cpp:132 resembles A3D370BinaryStream::BinaryRead (found by the origin check when the shared header was split out, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nicolordata.cpp:293 resembles A3D370BinaryStreamLoad (found by the origin check when the shared header was split out, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/nicolordata.cpp:299 resembles A3D370LoadBinary (found by the origin check when the shared header was split out, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

struct A3D370BinaryStream;
struct A3D370Stream;

class A3D370BinaryStream
{
  public:
    void* m_ppVirtualMethodTable;
    unsigned int m_uiStreamFlags;
    unsigned int(* m_pfnRead)(A3D370BinaryStream*, void*, unsigned int, unsigned int*, unsigned int);

    unsigned int BinaryRead(void* pvBuffer, unsigned int uiTotalBytes, unsigned int* puiComponentSizes,
                            unsigned int uiNumComponents)
    {
        unsigned int uiBytesRead = m_pfnRead(this, pvBuffer, uiTotalBytes, puiComponentSizes, uiNumComponents);
        m_uiStreamFlags += uiBytesRead;
        return uiBytesRead;
    }
};

// Stand-in layout: the members and virtual slots the function uses, at the target offsets; the padding is a guess.
class A3D370Stream
{
  public:
    char unknownding_0_[664];
    A3D370BinaryStream *m_pUnderlyingStream;
};

template <class T> inline void A3D370BinaryStreamLoad(A3D370BinaryStream& kIstr, T* pValue, unsigned int uiNumEls = 1)
{
    unsigned int uiSize = sizeof(T);
    kIstr.BinaryRead(pValue, uiNumEls * uiSize, &uiSize, 1);
}

template <class T> inline void A3D370LoadBinary(A3D370Stream& kStream, T& value)
{
    A3D370BinaryStreamLoad(*kStream.m_pUnderlyingStream, &value);
}
