// Scope: common
//
// A node on gflib3's abstract node Unk_2399708 (src/gflib3/Unk_2399708.h)
// over an object it was made with (Unk_239a910, vtable 0x710239a920): its
// slot 8 runs the object. Its destructor is implicit (its D2 is
// Unk_2399708's). vf_type is the key function: its vtable, its D0 and the
// destructor thunks are this TU's. Placeholder names: rename once the
// classes are known.
#include "gflib3/Unk_2399708.h"

// What the node's object keeps at +0x168 (src/unsorted/leaf/Unk_5f21c0.cpp).
struct Unk_5f22d0;
void Unk_5f22d0_clearField8a0(Unk_5f22d0* self);

// The node's object.
struct Unk_239a910_Object {
    u8 _0[0x168];
    Unk_5f22d0* field_168;
};
PKMN_OFFSET_ASSERT(Unk_239a910_Object, field_168, 0x168);

// 0x71005eb030 (not decompiled yet): runs the object.
void Unk_5eb030(void* object, Unk_2399590_Arg* arg);

// claims Unk_239a910
class Unk_239a910 : public Unk_2399708 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    Unk_239a910_Object* field_2a0;
};
static_assert(sizeof(Unk_239a910) == 0x2a8, "Unk_239a910");
static_assert(__builtin_offsetof(Unk_239a910, field_2a0) == 0x2a0, "Unk_239a910::field_2a0");

// 0x71005ec6d0, thunks 0x71005ec830 (+0x48) and 0x71005ec8a0 (+0x50); with
// the vtable, the D0 0x71005ec670 and the destructor thunks 0x71005ec770,
// 0x71005ec7d0 (+0x48), 0x71005ec910 and 0x71005ec970 (+0x50).
const Unk_239a418_Type* Unk_239a910::vf_type() {
    return Unk_GetType();
}

// 0x71005ec740
void Unk_239a910::vf8(Unk_2399590_Arg* arg) {
    Unk_5eb030(field_2a0, arg);
    Unk_5f22d0_clearField8a0(field_2a0->field_168);
}
