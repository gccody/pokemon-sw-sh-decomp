// Scope: common
// Unk_241e110 (vtable 0x710241e120), a class of the camp's on Unk_241df40
// (src/contents/pokecamp/source/Unk_241df40.h): its constructor, its vf9,
// which clears two of its words, sets its flag and tells the camp's object 4
// (Unk_113aaa0), and its destructors. vf9 is the key function here: the
// vtables, the D0 and the destructor thunks are this TU's; its D2 is
// Unk_241b640's (it has nothing of its own to destroy). Its vf7
// (0x710119c690) isn't decompiled yet. Its factory is 0x710118f850.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_241df40.h"

class Unk_1139f10_Self;

// The camp's object's (src/contents/pokecamp/source/Unk_113a690.cpp).
void Unk_113aaa0(Unk_1139f10_Self* self, u32 arg);

// A vector of four floats, kept with 4-byte alignment.
struct Unk_119c630_Vec {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};
PKMN_SIZE_ASSERT(Unk_119c630_Vec, 0x10);

// The rotation (0, 0, 0, 1).
extern const Unk_119c630_Vec Unk_1f07bd0;

// What the constructor stores before its vptrs: a parent's members (its
// constructor sets the flag and the two u32s, the class's the rest). Its
// vtable isn't stored: the class's replaces it.
class Unk_241e110_Parent : public Unk_241df40 {
public:
    explicit Unk_241e110_Parent(u8 arg) : Unk_241df40(arg) {
        field_d4 = 0;
        field_d8 = 0;
        field_d0 = false;
    }

    alignas(16) Unk_119c630_Vec field_b0;
    u64 field_c0;
    u64 field_c8;
    bool field_d0;
    u32 field_d4;
    u32 field_d8;
};
PKMN_SIZE_ASSERT(Unk_241e110_Parent, 0xe0);
PKMN_OFFSET_ASSERT(Unk_241e110_Parent, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241e110_Parent, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_241e110_Parent, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_241e110_Parent, field_d4, 0xd4);

// claims Unk_241e110
class Unk_241e110 : public Unk_241e110_Parent {
public:
    // The base's argument is 0, whatever the factory passes.
    explicit Unk_241e110(u8 arg = 0);
    // The key function.
    void vf9() override;
    void vf7() override;
};
PKMN_SIZE_ASSERT(Unk_241e110, 0xe0);

// 0x710119c630
// NON_MATCHING: scheduling: the original loads the vector's address (x8)
// before the vtable's (x9), between its two stores to the parent's members.
Unk_241e110::Unk_241e110(u8) : Unk_241e110_Parent(0) {
    field_b0 = Unk_1f07bd0;
    field_c0 = 0;
    field_c8 = 0;
}

// 0x710119d220
void Unk_241e110::vf9() {
    field_c0 = 0;
    field_c8 = 0;
    field_d0 = true;
    Unk_113aaa0(reinterpret_cast<Unk_1139f10_Self*>(Unk_1197110(this)), 4);
}

// The destructor (implicit): its D2 is Unk_241b640's (0x71011622d0); its D0
// is 0x710119d430, its thunks 0x710119d520/0x710119d610 (+0x48) and
// 0x710119d700/0x710119d7f0 (+0x50).
