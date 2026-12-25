#pragma once
// The holders 0x7100c6e010 and 0x71014524b0 return by value, and the members
// they are moved into: a reference to an object and two callables (0x110 bytes;
// vtables 0x71023c14a0 and 0x71023c14c0 for the first's, Unk_236d3d8 for the
// second's). Placeholder names: rename once the classes are known.
//
// A callable's four words are one struct, copied whole when it is moved (the
// last word first, then the other three), and the holder's move assignment is
// implicit: written out with operator= on the callables, clang computes the
// second one's address after the stack's.
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2bc0.h"

class Unk_c6e010_Callable {
public:
    struct Unk_Words {
        void* field_0 = nullptr;
        void (*field_8)(void*) = nullptr;
        void* field_10 = nullptr;
        // Moves the storage to another callable's.
        void (*field_18)(void* from, void* to) = nullptr;
    };

    Unk_c6e010_Callable() = default;
    ~Unk_c6e010_Callable() { Unk_Dispose(); }

    Unk_c6e010_Callable& operator=(Unk_c6e010_Callable&& other) {
        Unk_Dispose();
        if (other.field_0.field_18 != nullptr) {
            other.field_0.field_18(other.field_20, field_20);
            field_0 = other.field_0;
            other.Unk_Dispose();
        }
        return *this;
    }

    void Unk_Zero() {
        field_0.field_18 = nullptr;
        field_0.field_10 = nullptr;
        field_0.field_8 = nullptr;
        field_0.field_0 = nullptr;
    }
    void Unk_Dispose() {
        if (void (*dispose)(void*) = field_0.field_8) {
            Unk_Zero();
            dispose(field_20);
        }
    }

    Unk_Words field_0;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_c6e010_Callable) == 0x80, "Unk_c6e010_Callable");

class Unk_23c14c0 {
public:
    Unk_23c14c0() = default;
    virtual void vf0();
    virtual void vf1();
    // Not virtual: hands the object to Unk_5e2bc0 and drops it.
    ~Unk_23c14c0() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }
    Unk_23c14c0& operator=(Unk_23c14c0&&) = default;

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
static_assert(sizeof(Unk_23c14c0) == 0x110, "Unk_23c14c0");

class Unk_236d3d8 {
public:
    Unk_236d3d8() = default;
    virtual void vf0();
    virtual void vf1();
    // Not virtual: hands the object to Unk_5e2bc0 and drops it.
    ~Unk_236d3d8() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }
    Unk_236d3d8& operator=(Unk_236d3d8&&) = default;

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
static_assert(sizeof(Unk_236d3d8) == 0x110, "Unk_236d3d8");

extern void* Unk_27e0738;

// 0x7100c6e010 (not decompiled): the holder for a name (its hash).
Unk_23c14c0 Unk_c6e010(void* self, const u64& name, void* arg, bool flag);
