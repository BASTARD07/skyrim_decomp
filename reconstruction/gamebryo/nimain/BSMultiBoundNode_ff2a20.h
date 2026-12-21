// Source exposure: mixed (CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// BSMultiBoundNode::LoadBinary_140D55ED0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode::LoadBinary, NiStream::LoadLinkID, NiStream::iStr, NiBinaryStream::_absoluteCurrentPos, NiBinaryStream::_readFn, ReadValue: GUESS(low); shapes follow the matched stream units
// NiStream, NiBinaryStream, BSMultiBoundNode, NiNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// version, cullingMode: GUESS(low); offsets read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

class NiStream;

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes,
        std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();

    template <class T>
    void ReadValue(T& a_value)
    {
        std::uint32_t componentSize = sizeof(T);
        _absoluteCurrentPos += _readFn(this, &a_value, sizeof(T), &componentSize, 1);
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t _unk0C;               // 0C
    ReadFn*       _readFn;              // 10
    void*         _writeFn;             // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

class NiStream
{
public:
    void LoadLinkID();

    std::uint8_t    unk00[0x8];
    std::uint32_t   version;        // 08
    std::uint8_t    unk0C[0x28C];   // 0C
    NiBinaryStream* iStr;           // 298
};
static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream iStr offset");

class NiNode
{
public:
    void LoadBinary(NiStream& a_stream);  // a virtual in the community headers; called directly here

    std::uint8_t pad00[0x128];
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSMultiBoundNode : public NiNode
{
public:
    void LoadBinary_140D55ED0(NiStream& a_stream);  // compared: 0xff2a20

    void*       multiBound;     // 128
    std::uint32_t cullingMode;  // 130
    float       lastAccumTime;  // 134
};
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");
static_assert(offsetof(BSMultiBoundNode, cullingMode) == 0x130, "cullingMode offset");
