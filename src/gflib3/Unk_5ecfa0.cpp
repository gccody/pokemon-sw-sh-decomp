// Scope: common
//
// A gflib3 object that keeps a list of listeners under a lock (Unk_239aab0,
// vtable 0x710239aac0), on an abstract object (Unk_239ab90, vtable
// 0x710239aba0) that is gflib3's reference-counted object again, with an
// interface at +0x48 that adds the list's three functions. Five of them are
// the lists of src/gflib3/Unk_5d7670.cpp (Unk_5d7c40_List there), whose
// listeners the applet's notification messages run. Placeholder names:
// rename once the classes are known.
//
// Unk_239ab90 has the reference counting of Unk_239a418 (src/gflib3/Unk_239a418.h)
// in copies of its own (0x71005ed480 to 0x71005ed540, which only its vtables
// hold), its constructor too (the same code as Unk_239a418's): written here on
// Unk_239a418's base and interfaces, not on Unk_239a418. Its constructor is out
// of line, its other functions inline: its vtables, destructors and thunks are
// this TU's, as are Unk_239aab0's, made by Create here.
#include <algorithm>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

// What makes the objects' handles: its allocator, at +0x8 (as in
// src/gflib3/Unk_5e2700.cpp).
struct Unk_27736e0_Object {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27736e0_Object, field_8, 0x8);

extern Unk_27736e0_Object* Unk_27736e0;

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

// The abstract object, 0x60 bytes: its D0 is a trap.
// claims Unk_239ab90
class Unk_239ab90 : public Unk_239a418_Base, public Unk_239abd0, public Unk_239ac28 {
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

// NON_MATCHING: ordering and register allocation, as Unk_239a418's
// constructor (src/gflib3/Unk_5e2700.cpp), the same code. The original stores
// the +0x50 vptr with a pre-indexed store and keeps this + 0x50 for the handle
// in a callee-saved register; here it's recomputed after the allocation, the
// +0x48 and +0x50 vptrs are stored as a pair and the handle is zeroed before
// them. Converting `this` to the +0x50 interface before Create keeps the
// register, but LLVM then turns the allocation-failure path into a trap.
// 0x71005ed190
Unk_239ab90::Unk_239ab90() {
    m_handle = Unk_239a418_Ref<Unk_239a418_Handle>(
        Unk_New().Create<Unk_239a418_Handle>(Unk_27736e0->field_8, this));
}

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

    // Runs the listeners. Its copy is 0x71005eaff0 (another TU's).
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

// 0x71005ecfa0
template Unk_239aab0* Unk_New::Create<Unk_239aab0>(Unk_239a418_Allocator* allocator);

// 0x71005ed5e0, its thunk 0x71005eda90 (+0x48)
void Unk_239aab0::vf6(Unk_5edec0* listener) {
    field_90.Lock();
    field_60.push_back(listener);
    listener->vf0(m_handle);
    field_90.Unlock();
}

// Emitted with the vtables: 0x71005ed340 (D2), 0x71005ed3e0 (D0), thunks
// 0x71005ed830/0x71005ed8d0 (+0x48) and 0x71005edc40/0x71005edce0 (+0x50);
// Unk_239ab90's vf2 0x71005ed480, vf3 0x71005ed4a0, vf4 0x71005ed4f0, vf5
// 0x71005ed540 and their thunks 0x71005eda00, 0x71005ed970, 0x71005ed9c0
// (+0x48); its D2 0x71005edd80, D0 0x71005eddd0 and thunks
// 0x71005edde0/0x71005ede30 (+0x48) and 0x71005ede60/0x71005edeb0 (+0x50);
// the interfaces' type getters 0x71005ede40 and 0x71005ede50; Unk_239aab0's
// vf_type 0x71005ed570 and thunks 0x71005eda20 (+0x48), 0x71005edbd0 (+0x50);
// vf7 0x71005ed740 and thunk 0x71005edaa0; vf8's thunk 0x71005edb90 (+0x48).
