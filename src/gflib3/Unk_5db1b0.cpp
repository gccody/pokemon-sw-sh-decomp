// Scope: common
//
// Unk_2399bf0 (src/gflib3/Unk_5db1b0.h): its constructors, Unk_23c1b18's and
// its empty update slots. vf12 is its key function: its vtable, its inline
// destructors, vf_type and their thunks are emitted here.
#include "gflib3/Unk_5db1b0.h"

#include "gflib3/Unk_New.h"

// What makes the objects' handles: its allocator, at +0x8.
struct Unk_27736e0_Object {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27736e0_Object, field_8, 0x8);

extern Unk_27736e0_Object* Unk_27736e0;

// 0x71005db1b0
Unk_2399bf0::Unk_2399bf0(u8 arg)
    : field_60{0x80, 0x80, arg, 0x80}, field_68(), field_70(1), field_74(0) {}

// 0x71005db220
// NON_MATCHING: ordering, as in Unk_239a418::Unk_239a418() (0x71005e2350,
// src/gflib3/Unk_5e2700.cpp), whose original is the same code with that
// class's vtables: the allocator is stored before the three vptrs (the +0x50
// one first), where the original pairs it with the primary vptr.
Unk_23c1b18::Unk_23c1b18() {
    m_handle = Unk_239a418_Ref<Unk_239a418_Handle>(
        Unk_New().Create<Unk_239a418_Handle>(Unk_27736e0->field_8, this));
}

// 0x71005db3d0
Unk_2399bf0::Unk_2399bf0(Unk_2399bf0_Field60 arg)
    : field_60(arg), field_68(), field_70(1), field_74(0) {}

// 0x71005db430, its thunk from +0x48 0x71005db440
void Unk_2399bf0::vf12(const Unk_23c1b18_Context& context) {}

// 0x71005db450, its thunk from +0x48 0x71005db460
void Unk_2399bf0::vf13(const Unk_23c1b18_Arg13* arg) {}

// 0x71009788d0: Unk_23c1b18's TU's in the original, with the base's other
// slots.
void Unk_2399bf0_Base::vf11() {}

// With the vtable come the destructors, D2 0x71005db470 and D0 0x71005db500,
// vf_type 0x71005db590, and their thunks: 0x71005db680, 0x71005db710 and
// 0x71005db7a0 (+0x48), 0x71005db7b0, 0x71005db7c0 and 0x71005db850 (+0x50).
