// Scope: common
//
// Unk_d5eb60_Object (vtable 0x71023ec428, Unk_23ec428 where its type getter is
// generated), one of the objects the classes on Unk_23e14a8 make
// (src/unsorted/Unk_23e14a8.h, where it is declared by its size only): its
// constructor. Its base, Unk_23e0468 (vtable 0x71023e0468, 70 slots, as many as
// the object's), reads the table and is constructed out of line (0x7100c93710,
// not decompiled). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

class Unk_23e0468 : public Unk_23dcdd0 {
public:
    // 0x7100c93710 (not decompiled)
    Unk_23e0468(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    // Inline: the object's D2 is this one (emitted with the object's
    // vtable, as its D0 and thunks are).
    ~Unk_23e0468() override {}
    // Its own slot (not decompiled).
    virtual void vf69();

    Unk_239a418_Ref<Unk_239a418> field_4b0;
    u8 _4b8[0x530 - 0x4b8];
    Unk_239a418_Ref<Unk_239a418> field_530;
};
PKMN_OFFSET_ASSERT(Unk_23e0468, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23e0468, field_530, 0x530);

// Its D2 is its base's (0x7100d5eea0): clang aliases a destructor with nothing
// of its own to destroy to its base's, which is inline and emitted here.
// Its D0 (0x7100d5ef10) and +0x48 destructor thunks (0x7100d5eff0,
// 0x7100d5f060) are emitted with its vtable. Its +0x50 thunks (0x7100d5f1b0,
// 0x7100d5f220) keep only the adjusted pointer in the original, where these
// keep both: they aren't claimed.
class Unk_d5eb60_Object : public Unk_23e0468 {
public:
    Unk_d5eb60_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d5eb60_Object() override {}

    u8 _pad[0x540 - sizeof(Unk_23e0468)];
};
static_assert(sizeof(Unk_d5eb60_Object) == 0x540, "Unk_d5eb60_Object");

// 0x7100d5eb60
Unk_d5eb60_Object::Unk_d5eb60_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23e0468(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {
    field_36c &= ~1u;
    field_378 |= 0x1000000;
}
