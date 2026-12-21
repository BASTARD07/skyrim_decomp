// Source exposure: mixed (pinned image listing, linker map and community declarations; sibling symbol-file names).
// Code origin: original reconstruction; declaration views and names as labelled.
// 0x9eb170 BSTScatterTableBase::ForEachImpl
// CI hash: 0x9eb170 ??$ForEachImpl@VSaveUserLogFunctor@@@BSTScatterTableBase@@QEBA?AW4ForEachResult@BSContainer@@AEAVSaveUserLogFunctor@@@Z
// Adapted bodies: none
#include "BSTScatterTableBase_9eb170.h"

#include <cstring>

namespace
{
    // Counts the characters of a string; a missing string counts as empty. Used only by WriteString below.
    inline std::uint32_t Length(const char* a_text)
    {
        return a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0;
    }
}

// Writes the length, then the characters, through the reserved buffer when one is attached.
inline BSStorage::ErrorCode BSStorage::WriteString(const char* a_string, bool)
{
    const auto count = Length(a_string);
    if (buffered && buffer) {
        const auto result = ReserveWrite(static_cast<std::size_t>(count) + sizeof(count));
        if (result != ErrorCode::kSuccess) {
            return result;
        }
        auto* const target = buffer;
        const auto length = Length(a_string);
        *reinterpret_cast<std::uint32_t*>(target->cursor) = length;
        target->cursor += sizeof(length);
        if (length != 0) {
            CopyStringBytes(target->cursor, (target->start + target->capacity) - target->cursor, a_string, length);
            target->cursor += length;
        }
        return ErrorCode::kSuccess;
    }

    const auto result = Write(count);
    if (result != ErrorCode::kSuccess) {
        return result;
    }
    if (count != 0) {
        return Write(count, a_string);
    }
    return ErrorCode::kSuccess;
}

// Saves the name of every log until one write fails. The image keeps it file-local; it is declared at namespace
// scope here so the instantiated walk has a host-independent decorated name.
class SaveUserLogFunctor
{
public:
    BSContainer::ForEachResult operator()(const BSFixedStringCI& a_name, const BSScript::ErrorLogger*)
    {
        success = success && storage.WriteString(a_name.c_str()) == BSStorage::ErrorCode::kSuccess;
        return success ? BSContainer::ForEachResult::Continue : BSContainer::ForEachResult::Stop;
    }

private:
    bool success;        // 00
    BSStorage& storage;  // 08
};

// Visits every occupied entry until the functor asks to stop.
template <class Functor>
BSContainer::ForEachResult BSTScatterTableBase::ForEachImpl(Functor& a_functor) const
{
    ConstIterator it;
    ConstIterator end;
    it = BeginImpl();
    end = EndImpl();
    auto result = BSContainer::ForEachResult::Continue;
    while (it != end && result == BSContainer::ForEachResult::Continue) {
        result = a_functor((*it).QKey(), (*it).QValue());
        ++it;
    }
    return result;
}

template BSContainer::ForEachResult BSTScatterTableBase::ForEachImpl<SaveUserLogFunctor>(SaveUserLogFunctor&) const;
