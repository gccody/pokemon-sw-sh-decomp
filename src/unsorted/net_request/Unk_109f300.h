#pragma once
// What the request steps that tell a listener of a flag share
// (src/unsorted/net_request/Unk_109f300.cpp, Unk_10a0c50.cpp, Unk_10a4190.cpp,
// Unk_10a6b50.cpp). Placeholder names.
#include <atomic>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// Stands for the interface at +0x60: only its vptr's place matters here.
class Unk_109f300_Interface {
public:
    virtual void vf0();
};

// src/gflib3/Unk_New.h, instantiated in src/gflib3/families/Unk_1085320.cpp
// (declared here: its inline body would be inlined).
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};

// The object a weak handle refers to (src/gflib3/Unk_Lock.h, instantiated in
// src/unsorted/locks/Unk_109f670.cpp).
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

// An object it doesn't keep alive: the handle it counts in, and the object.
// Null once the handle's count is down to zero.
template <class T>
struct Unk_109f300_Weak {
    T* Get() const {
        if (m_handle.m_ptr == nullptr)
            return nullptr;
        if (m_handle.m_ptr->field_54.load() == 0)
            return nullptr;
        return m_ptr;
    }

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    T* m_ptr;
};

// An optional value (its place on the stack at 0x71010a4190 shows its size), cleared when it
// goes.
struct Unk_109f300_Flag {
    Unk_109f300_Flag() : m_set(false) {}
    ~Unk_109f300_Flag() {
        if (m_set)
            m_set = false;
    }

    bool m_set;
    u32 m_value;
};

// What a step tells when it's done (vf0 or vf1).
class Unk_109f300_Listener {
public:
    virtual void vf0();
    virtual void vf1(Unk_109f300_Flag flag);
};
