// Scope: common
//
// Unk_cea4a0_Object (vtable 0x71023e4210, Unk_23e4210 where its type getter is
// generated), one of the objects the classes on Unk_23e14a8 make
// (src/unsorted/Unk_23e14a8.h, where it is declared by its size only): its
// constructor. Its base, Unk_23de358 (vtable 0x71023de358, 70 slots, as many as
// the object's), reads the table and is constructed out of line (0x7100c89a00,
// not decompiled). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// A member of the base with a destructor of its own, out of line
// (0x7100c75b40, src/unsorted/virtual/Unk_c75b40.cpp).
class Unk_23dd610 {
public:
    virtual ~Unk_23dd610();

    u8 _8[0x18];
};
static_assert(sizeof(Unk_23dd610) == 0x20, "Unk_23dd610");

class Unk_23de358 : public Unk_23dcdd0 {
public:
    // 0x7100c89a00 (not decompiled)
    Unk_23de358(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    // Inline: the object's D2 is this one (emitted with the object's
    // vtable, as its D0 and thunks are).
    ~Unk_23de358() override {}
    // Its own slot (not decompiled).
    virtual void vf69();

    u8 _4b0[0x510 - 0x4b0];
    Unk_23dd610 field_510;
};
static_assert(sizeof(Unk_23de358) == 0x530, "Unk_23de358");
PKMN_OFFSET_ASSERT(Unk_23de358, field_510, 0x510);

// Its D2 is its base's (0x7100cea520): clang aliases a destructor with nothing
// of its own to destroy to its base's, which is inline and emitted here.
// Its D0 (0x7100cea570) and destructor thunks (0x7100cea630, 0x7100cea680, 0x7100cea7b0,
// 0x7100cea800) are emitted with its vtable.
class Unk_cea4a0_Object : public Unk_23de358 {
public:
    Unk_cea4a0_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_cea4a0_Object() override {}

    u8 _pad[0x530 - sizeof(Unk_23de358)];
};
static_assert(sizeof(Unk_cea4a0_Object) == 0x530, "Unk_cea4a0_Object");

// 0x7100cea4a0
Unk_cea4a0_Object::Unk_cea4a0_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23de358(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {
    field_378 |= 0x4;
}
