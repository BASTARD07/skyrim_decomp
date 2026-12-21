// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// 0x9e1880 SkyrimVM::SendLycanthropyStateChanged
// Adapted bodies: none known. The origin check reports MemoryContext::MemoryContext, MemoryContext::~MemoryContext as similar to the sibling bodies cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:41882
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00ba0000_o2.cpp:15441
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:41883
#include "SkyrimVM_9e1880.h"

// g_text_19922e0: GUESS(low) STANDIN
extern const char g_text_19922e0[];

namespace
{
    constexpr std::uint32_t kScriptMemoryContext = 20;

    class MemoryContext
    {
    public:
        explicit MemoryContext(std::uint32_t context) : previous(g_memoryContext_tls_0x768)
        {
            g_memoryContext_tls_0x768 = context;
        }

        ~MemoryContext()
        {
            g_memoryContext_tls_0x768 = previous;
        }

    private:
        std::uint32_t previous;
    };
}

void SkyrimVM::SendLycanthropyStateChanged(const TESForm* subject, bool active)
{
    static ScriptEventName eventName(g_text_19922e0);
    MemoryContext context(kScriptMemoryContext);
    const std::uint32_t formType = subject->formType;
    const auto handle = handlePolicy.GetHandleForObject(formType, subject);
    SingleSimpleArgument arguments(active, impl);
    impl->SendEvent(handle, eventName, &arguments);
    RelayEvent(handle, eventName, &arguments, nullptr);
}
