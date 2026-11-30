#pragma once
// What gflib3's ui2d binder is (vtable 0x71023a1170, 0x58 bytes, an object on
// Unk_239a4c0): while one is alive, NintendoWare ui2d allocates through the
// allocator it was made with (its constructor gives ui2d its two callbacks,
// 0x7100681da0 and 0x7100681dc0, its destructor takes them back), and the one
// alive is in Unk_2778958. Placeholder names: rename once the classes are
// known.
#include <cstddef>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "nx_middleware/gfx/Unk_179cc10.h"

// NintendoWare ui2d's allocator: what allocates and frees its memory
// (lib/nx_middleware/gfx/Unk_179cc70.cpp).
void Unk_179cc70(Unk_179cc10_AllocateFunction allocateFunction,
                 Unk_179cc10_FreeFunction freeFunction,
                 void* userData);

class Unk_23a1170 : public Unk_239a4c0 {
public:
    Unk_23a1170();
    ~Unk_23a1170() override;
};
PKMN_SIZE_ASSERT(Unk_23a1170, 0x58);

// 0x7100681fa0: called with the binder before its owner lets go of it (an
// empty function).
void Unk_681fa0(Unk_23a1170* binder);

// The object Unk_23a10b8 makes for ui2d (vtable 0x71023a11d8, 0x600 bytes; its
// constructor is 0x7100681fb0).
class Unk_23a11d8 : public Unk_239a418 {
public:
    Unk_23a11d8();

    alignas(16) u8 _60[0x5a0];
};
PKMN_SIZE_ASSERT(Unk_23a11d8, 0x600);

// A reference to an object on Unk_239a4c0 (Unk_239a4c0_Ref's shape, made
// from a pointer): it adds one through the +0x48 interface (vf3) and drops it
// (vf4).
template <class T>
class Unk_6818f0_Ref {
public:
    explicit Unk_6818f0_Ref(T* ptr) : m_ptr(ptr) {
        if (m_ptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    ~Unk_6818f0_Ref() {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
    }

    Unk_6818f0_Ref& operator=(Unk_6818f0_Ref&& other) {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
        m_ptr = other.m_ptr;
        other.m_ptr = nullptr;
        return *this;
    }

    T* m_ptr;
};
