// Scope: common
//
// The constructor and the destructor of Unk_241ce10, a class on gflib3's
// reference-counted object (vtable 0x710241ce20), its key function: its
// vtable, D0 and thunks are emitted here, then two functions that add 10 to
// its count (with a 100,000 limit) while it's on, and its type getter. Its
// destructor hands the count to the object the global Unk_24ba4e0 holds at
// +0x1e8 while it's on. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The type 0x71027e9d10: its getter is out of line.
struct Unk_27e9d10 {
    static const Unk_239a418_Type* Unk_GetType();
};

// What Unk_24ba4e0 holds at +0x1e8 (as src/unsorted/Unk_13e6ac0.cpp).
class Unk_136b580 : public Unk_239a418 {};

struct Unk_24ba4e0_Type {
    u8 _0[0x1e8];
    Unk_239a418_Ref2<Unk_136b580> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1e8, 0x1e8);

extern Unk_24ba4e0_Type* Unk_24ba4e0;

// Adds to the object's counter at +0x130 (0x710136b7c0, src/unsorted/Unk_136b730.cpp).
u32 Unk_136b7c0(Unk_136b580* self, u32 value);

// vtable 0x710241ce20: its D1 and D0, their thunks (+0x48, +0x50) and vf_type
// and its thunks 0x7101185c00 (+0x48), 0x7101185c70 (+0x50).
// claims Unk_241ce10
class Unk_241ce10 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }

    Unk_241ce10();
    ~Unk_241ce10() override;
    const Unk_239a418_Type* vf_type() override;

    // Whether it's on (set by 0x7101185b20).
    bool field_60;
    u32 field_64;
};
PKMN_SIZE_ASSERT(Unk_241ce10, 0x68);
PKMN_OFFSET_ASSERT(Unk_241ce10, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241ce10, field_64, 0x64);

// 0x71011855f0
Unk_241ce10::Unk_241ce10() : field_60(true), field_64(0) {}

// 0x7101185640, D0 0x71011858b0, thunks 0x7101185710/0x7101185980 (+0x48)
// and 0x71011857e0/0x7101185a50 (+0x50)
Unk_241ce10::~Unk_241ce10() {
    if (field_60) {
        Unk_239a418_Ref2<Unk_136b580> object = Unk_24ba4e0->field_1e8;
        Unk_136b7c0(object.m_ptr, field_64);
    }
}

// 0x7101185b30
void Unk_1185b30(Unk_241ce10* self) {
    if (self->field_60) {
        u32 value = self->field_64 + 10;
        self->field_64 = value < 100000 ? value : 100000;
    }
}

// 0x7101185b60
void Unk_1185b60(Unk_241ce10* self) {
    if (self->field_60) {
        u32 value = self->field_64 + 10;
        self->field_64 = value < 100000 ? value : 100000;
    }
}

// 0x7101185b90
// 0x7101185c00
// 0x7101185c70
const Unk_239a418_Type* Unk_241ce10::vf_type() {
    return Unk_GetType();
}
