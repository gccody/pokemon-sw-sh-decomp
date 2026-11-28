// Scope: common
//
// A gflib3 object that keeps a list of listeners under a lock (Unk_239aab0,
// vtable 0x710239aac0), on an abstract object (Unk_239ab90, vtable
// 0x710239aba0) that is gflib3's reference-counted object again, with an
// interface at +0x48 that adds the list's three functions. Five of them are
// the lists of src/gflib3/Unk_5d7670.cpp, whose
// listeners the applet's notification messages run. Placeholder names:
// rename once the classes are known.
//
// Unk_239ab90 has the reference counting of Unk_239a418 (src/gflib3/Unk_239a418.h)
// in copies of its own (0x71005ed480 to 0x71005ed540, which only its vtables
// hold), its constructor too (the same code as Unk_239a418's): written here on
// Unk_239a418's base and interfaces, not on Unk_239a418. Its constructor is out
// of line, its other functions inline: its vtables, destructors and thunks are
// this TU's, as are Unk_239aab0's, made by Create here.
#include "gflib3/Unk_5ecfa0.h"

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// What makes the objects' handles: its allocator, at +0x8 (as in
// src/gflib3/Unk_5e2700.cpp).
struct Unk_27736e0_Object {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27736e0_Object, field_8, 0x8);

extern Unk_27736e0_Object* Unk_27736e0;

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
// vf8 itself is 0x71005eaff0: the executable keeps an earlier TU's copy.
