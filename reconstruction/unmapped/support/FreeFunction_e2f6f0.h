// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bs_resource_wait_and_process_e2f6f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

struct Dispatcher {
    virtual void slot00();
    virtual void slot08();
    virtual void slot10();
    virtual void slot18();
    virtual void slot20();
    virtual void slot28();
    virtual void slot30();
    virtual void slot38();
    virtual void slot40();
    virtual void slot48();
    virtual void slot50();
    virtual void slot58();
    virtual void process(void* target);
};

extern Dispatcher* g_resource_dispatcher;

struct ResourceHelper {
    std::uint8_t unk00[0x40];
};

struct ResourceTask {
    void* m_target;
    std::uint32_t m_count;
    std::uint32_t m_reserved0c;
    void* m_reserved10;
    void* m_entry;
    void* m_owner;
    unsigned char m_reserved28[0x60];
    std::uint8_t m_flags;
    unsigned char m_reserved89[0x37];
    ResourceHelper m_helper;
    void* m_refCounted;
};

extern "C" void bs_resource_wait_and_process_e2f6f0(ResourceTask* task);
