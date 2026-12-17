// Scope: common
//
// Unk_cfee70_Object (vtable 0x71023e55c0, Unk_23e55c0 where its type getter is
// generated), one of the objects the classes on Unk_23e14a8 make
// (src/unsorted/Unk_23e14a8.h, where it is declared by its size only): its
// constructor. Its base, Unk_23de600 (vtable 0x71023de600, 69 slots, as many as
// the object's), reads the table and is constructed out of line (0x7100c8a350,
// not decompiled). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// A member of the base (vtable 0x71023c14a0), on Unk_23c14c0
// (unsorted/Unk_23dcdd0.h), whose destructor it has: the member's vptr is
// Unk_23c14c0's again when it is destroyed.
class Unk_23c14a0 : public Unk_23c14c0 {};

// No slot of its own, so no key function: its vtable is emitted here too, with
// its D0 (0x7100c8abb0). Its destructor thunks (0x7100c8aca0, 0x7100c8ad80,
// 0x7100c8ae80, 0x7100c8af60), emitted in the original with its constructor,
// keep only the adjusted pointer where these keep both: they aren't claimed.
class Unk_23de600 : public Unk_23dcdd0 {
public:
    // 0x7100c8a350 (not decompiled)
    Unk_23de600(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    // Inline: the object's D2 is this one (emitted with the object's
    // vtable, as its D0 and thunks are).
    ~Unk_23de600() override {}

    u8 _4b0[0x4c0 - 0x4b0];
    Unk_23c14a0 field_4c0;
};
static_assert(sizeof(Unk_23de600) == 0x5f0, "Unk_23de600");
PKMN_OFFSET_ASSERT(Unk_23de600, field_4c0, 0x4c0);

// Its D2 is its base's (0x7100cfeee0): clang aliases a destructor with nothing
// of its own to destroy to its base's, which is inline and emitted here.
// Its D0 (0x7100cfefc0) and destructor thunks (0x7100cff1e0, 0x7100cff2c0, 0x7100cff480,
// 0x7100cff560) are emitted with its vtable.
class Unk_cfee70_Object : public Unk_23de600 {
public:
    Unk_cfee70_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_cfee70_Object() override {}

    u8 _pad[0x620 - sizeof(Unk_23de600)];
};
static_assert(sizeof(Unk_cfee70_Object) == 0x620, "Unk_cfee70_Object");

// 0x7100cfee70
Unk_cfee70_Object::Unk_cfee70_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23de600(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {}
