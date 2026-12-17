// Scope: common
//
// Unk_d03660_Object's constructor, which names two of its elements, and its
// destructor's D0 and thunks. The object (vtable 0x71023e63a8, Unk_23e6398
// where its type getter and empty slots are generated) is one of the objects
// the classes on Unk_23e14a8 make (src/unsorted/Unk_23e14a8.cpp, where it is
// declared by its size only), on Unk_23dee88 (vtable 0x71023dee98), on
// Unk_23dcdd0. Its slot 13 (0x7100d03710) isn't decompiled yet: the function
// of the callable it sets is in Unk_d03d70.cpp, which declares the classes as
// that function uses them. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// The class the object is on, as its constructor and destructor use it: its
// constructor (0x7100c8c840, not decompiled) reads the table in field 4 of
// the object's, its destructor is implicit (its D2 is Unk_23dcdd0's), and it
// adds slot 69 (0x7100c8d040, not decompiled).
class Unk_23dee88 : public Unk_23dcdd0 {
public:
    Unk_23dee88(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    virtual bool vf69();

    u8 _4b0[0x580 - 0x4b0];
    f32 field_580;
};
PKMN_OFFSET_ASSERT(Unk_23dee88, field_580, 0x580);

// Unk_23dcdd0's function on the elements of its field_448 whose first word is
// the name given (0x7100c6cf50, not decompiled; as src/unsorted/Unk_d10200.cpp
// declares it).
void Unk_c6cf50(Unk_23dcdd0* self, const u64& name, s32 index);

// The names of two of the object's elements (Unk_d03d70.cpp passes them on
// too).
static const u64 Unk_1f24db8 = 0x2b54a10988a48ce0;
static const u64 Unk_1f24dc0 = 0x742c363f284c0867;

// Its destructor is inline and none of its slots is declared here, so its
// vtable, its D0 (0x7100d03aa0) and its destructor thunks
// (0x7100d03b20/0x7100d03b30 for +0x48, 0x7100d03c20/0x7100d03c30 for +0x50)
// are emitted with its constructor: each tail-calls Unk_23dcdd0's D2. 16-byte
// aligned, as the objects are.
class alignas(16) Unk_d03660_Object : public Unk_23dee88 {
public:
    Unk_d03660_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    // Inline: the class has nothing of its own to destroy.
    ~Unk_d03660_Object() override {}

    u8 field_584;
    u8 field_585;
};
static_assert(sizeof(Unk_d03660_Object) == 0x590, "Unk_d03660_Object");
PKMN_OFFSET_ASSERT(Unk_d03660_Object, field_584, 0x584);
PKMN_OFFSET_ASSERT(Unk_d03660_Object, field_585, 0x585);

// 0x7100d03660
Unk_d03660_Object::Unk_d03660_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23dee88(allocator, field_78, arg->GetPointer<Unk_Table>(4)), field_584(0), field_585(0) {
    Unk_c6cf50(this, Unk_1f24db8, -1);
    Unk_c6cf50(this, Unk_1f24dc0, -1);
    field_378 |= 0x20;
}
