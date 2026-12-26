#pragma once

// The listener list Unk_239aab0 and its abstract base Unk_239ab90, with
// their interfaces (src/gflib3/Unk_5ecfa0.cpp, which has the overview).
// Unk_239aab0 is final: src/gflib3/Unk_5d7670.cpp calls its add directly
// and inlines its run.
#include <algorithm>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

// The type 0x7102774000: its getter is out of line (0x71005eb880).
struct Unk_2774000 {
    static const Unk_239a418_Type* Unk_GetType();
};

// A listener: told the list's handle when it's added (slot 0, the reference
// passed by value), run through slot 1. The name is the one the vector of
// them has (src/gflib3/families/Unk_5ac520.cpp).
class Unk_5edec0 {
public:
    virtual void vf0(Unk_239a418_Ref<Unk_239a418_Handle> handle);
    virtual void vf1();
};

// The interface at +0x48 (vtable 0x710239abe0 in Unk_239ab90): Unk_239a458's
// slots, its type, and three pure functions (a list's add, remove and run).
// claims Unk_239abd0
class Unk_239abd0 : public Unk_239a458 {
public:
    const Unk_239a418_Type* vf_type() override { return Unk_2774000::Unk_GetType(); }
    virtual void vf6(Unk_5edec0* listener) = 0;
    virtual void vf7(Unk_5edec0* listener) = 0;
    virtual void vf8() = 0;
};

// The interface at +0x50 (vtable 0x710239ac38 in Unk_239ab90), with the same
// type.
// claims Unk_239ac28
class Unk_239ac28 : public Unk_239a498 {
public:
    const Unk_239a418_Type* vf_type() override { return Unk_2774000::Unk_GetType(); }
};

// Both through one class, as Unk_239a418's.
class Unk_239ab90_Interfaces : public Unk_239abd0, public Unk_239ac28 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_2774000::Unk_GetType(); }
};

// The abstract object, 0x60 bytes: its D0 is a trap.
// claims Unk_239ab90
class Unk_239ab90 : public Unk_239a418_Base, public Unk_239ab90_Interfaces {
public:
    Unk_239ab90();
    ~Unk_239ab90() override {}

    Unk_239a418_Ref<Unk_239a418_Handle> vf2() override { return m_handle; }

    void vf3() override {
        Unk_239a418_Allocator* allocator = field_8;
        u64 arg1 = field_10;
        u64 arg2 = field_18;
        u64 arg3 = field_20;
        this->~Unk_239ab90();
        allocator->vf3(arg1, arg2, arg3);
    }

    void vf4() override {
        Unk_239a418_Handle* handle = m_handle.m_ptr;
        if (handle->field_58 == nullptr)
            handle->field_58 = handle->field_60->vf0();
        ++handle->field_54;
    }

    void vf5() override {
        Unk_239a418_Handle* handle = m_handle.m_ptr;
        if (--handle->field_54 == 0) {
            handle->field_60 = nullptr;
            vf3();
        }
    }

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
static_assert(sizeof(Unk_239ab90) == 0x60, "Unk_239ab90");
static_assert(__builtin_offsetof(Unk_239ab90, m_handle) == 0x58, "Unk_239ab90::m_handle");

// The list, 0xa8 bytes: its listeners (+0x60) and the lock they're added and
// removed under (+0x90). Final: src/gflib3/Unk_5d7670.cpp calls its add
// directly and inlines its run.
// claims Unk_239aab0
class Unk_239aab0 final : public Unk_239ab90 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2774000::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    // Adds a listener, and tells it the list's handle.
    void vf6(Unk_5edec0* listener) override;

    // Takes a listener out of the list, if it's in it.
    void vf7(Unk_5edec0* listener) override {
        field_90.Lock();
        auto it = std::find(field_60.begin(), field_60.end(), listener);
        if (it != field_60.end())
            field_60.erase(it);
        field_90.Unlock();
    }

    // Runs the listeners. 0x71005eaff0: the executable keeps an earlier TU's
    // copy (the vtable's slot 9).
    void vf8() override {
        for (Unk_5edec0* listener : field_60)
            listener->vf1();
    }

    std::vector<Unk_5edec0*, Unk_2771620_Allocator<Unk_5edec0*>> field_60;
    Unk_2778770 field_90;
};
static_assert(sizeof(Unk_239aab0) == 0xa8, "Unk_239aab0");
static_assert(__builtin_offsetof(Unk_239aab0, field_60) == 0x60, "Unk_239aab0::field_60");
static_assert(__builtin_offsetof(Unk_239aab0, field_90) == 0x90, "Unk_239aab0::field_90");
