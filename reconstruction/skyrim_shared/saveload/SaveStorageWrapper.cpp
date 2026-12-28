// Source exposure: mixed (local binary analysis and public names).
// Code origin: original reconstruction from the pinned image listing.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// SaveStorageWrapper: EXE_RTTI
// GetFileSize: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// 0x63a450 SaveStorageWrapper::~SaveStorageWrapper
// 0x63a4c0 SaveStorageWrapper::GetFileSize
#include "SaveStorageWrapper.h"

// GetFileSize: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint32_t SaveStorageWrapper::GetFileSize() const
{
    return 0xffffffff;
}

// 0x63a700 SaveStorageWrapper::dtor_deleting (scalar deleting destructor)
// CI hash: 0x63a700 ??_GSaveStorageWrapper@@UEAAPEAXI@Z
// dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
SaveStorageWrapper::~SaveStorageWrapper()
{
    WriteBuffer*& buf = buffer;
    if (buf != nullptr) {
        if ((buf->head - buf->start) != 0) {
            bWriteToBuffer = false;
            const std::ptrdiff_t count = buf->head - buf->start;
            this->Write(static_cast<int>(count), buf->start);
            bWriteToBuffer = true;
            buffer->head = buffer->start;
        }
    }
}

SaveStorageWrapper::SaveStorageWrapper() {}  // emission helper, not compared

// 0x2fec00 SaveStorageWrapper::Function2fec00
// CI hash: 0x2fec00 ?Function2fec00@SaveStorageWrapper@@QEAAI_K@Z
std::uint32_t SaveStorageWrapper::FlushBuffer(std::uintptr_t a_tail, std::uintptr_t a_head)
{
    std::uint32_t result = 0;
    WriteBuffer*& buf = buffer;
    if (a_tail != a_head) {
        bWriteToBuffer = false;
        std::ptrdiff_t len64 = buf->head - buf->start;
        unsigned char* ptr = buf->start;
        result = (std::uint32_t)Write((int)len64, ptr);
        bWriteToBuffer = true;
        buf->head = buf->start;
    }
    return result;
}

std::uint32_t SaveStorageWrapper::Function2fec00(std::uint64_t a_size)
{
    WriteBuffer*& buf = buffer;
    std::uint32_t result = 0;
    std::uintptr_t cursor = (std::uintptr_t)buf->head;
    std::uintptr_t capacityEnd = (std::uintptr_t)buf->unk00;
    std::uintptr_t bufferStart = (std::uintptr_t)buf->start;
    if (capacityEnd - cursor + bufferStart < a_size) {
        result = FlushBuffer(cursor, bufferStart);
        if (result == 0) {
            if ((std::uint64_t)((std::uintptr_t)buffer->start - (std::uintptr_t)buffer->head + (std::uintptr_t)buffer->unk00) < a_size)
                result = 1;
        }
    }
    return result;
}
