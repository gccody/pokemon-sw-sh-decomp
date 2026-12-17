// Scope: common
//
// Unk_d3b800_Object (vtable 0x71023e9cd0, Unk_23e9cd0 where its type getter is
// generated), one of the objects the classes on Unk_23e14a8 make
// (src/unsorted/Unk_23e14a8.h, where it is declared by its size only): its
// constructor. Its base, Unk_23dfb38 (vtable 0x71023dfb38, 70 slots, as many as
// the object's), reads the table and is constructed out of line (0x7100c90dd0,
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

class Unk_23dfb38 : public Unk_23dcdd0 {
public:
    // 0x7100c90dd0 (not decompiled)
    Unk_23dfb38(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    // Inline: the object's D2 is this one (emitted with the object's
    // vtable, as its D0 and thunks are).
    ~Unk_23dfb38() override {}
    // Its own slot (not decompiled).
    virtual void vf69();

    u8 _4b0[0x530 - 0x4b0];
    Unk_23dd610 field_530;
};
static_assert(sizeof(Unk_23dfb38) == 0x550, "Unk_23dfb38");
PKMN_OFFSET_ASSERT(Unk_23dfb38, field_530, 0x530);

// Its D2 is its base's (0x7100d3b970): clang aliases a destructor with nothing
// of its own to destroy to its base's, which is inline and emitted here.
// Its D0 (0x7100d3b9c0) and destructor thunks (0x7100d3ba80, 0x7100d3bad0, 0x7100d3bc00,
// 0x7100d3bc50) are emitted with its vtable.
class Unk_d3b800_Object : public Unk_23dfb38 {
public:
    Unk_d3b800_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d3b800_Object() override {}

    u8 _pad[0x550 - sizeof(Unk_23dfb38)];
};
static_assert(sizeof(Unk_d3b800_Object) == 0x550, "Unk_d3b800_Object");

// 0x7100d3b800
Unk_d3b800_Object::Unk_d3b800_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23dfb38(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {
    field_36c &= ~1u;
    field_378 |= 0x80;
}
