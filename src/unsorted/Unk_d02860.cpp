// Scope: common
//
// Unk_d02860_Object (vtable 0x71023e60f0, Unk_23e60f0 where its type getter
// and its empty slot 19 are generated), one of the objects the classes on
// Unk_23e14a8 make (src/unsorted/Unk_23e14a8.cpp, where it is declared by its
// size only), on Unk_ce3a10_Object (src/field/content/Unk_ce3a10.cpp,
// declared in src/unsorted/Unk_d56dd0.h): its constructor, which reads four
// fields of its table and, unless the base's field_1a0 holds one hash, sets
// the name of its model (a nest's) and hands that name and its animation
// configuration's to the base's functions, and its destructor's D0 and
// thunks. Its slot 13 (0x7100d02a80) isn't decompiled yet. Placeholder names:
// rename once the classes are known.
#include "unsorted/Unk_d56dd0.h"

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

// Unk_23dcdd0's functions (0x7100c85cc0 and 0x7100c86c80, not decompiled)
// that each make a 0x250-byte object holding a copy of the name given: this
// object passes its model's and its animation configuration's. Free
// functions, as src/field/content/Unk_d03d70.cpp declares the others.
void Unk_c85cc0(Unk_23dcdd0* self, const Unk_5cfaf0_Name& name, void* arg);
void Unk_c86c80(Unk_23dcdd0* self, const Unk_5cfaf0_Name& name, void* arg);

// Its destructor is inline and none of its slots is declared here, so its
// vtable, its D0 (0x7100d02f40) and its destructor thunks
// (0x7100d03040/0x7100d03090 for +0x48, 0x7100d03240/0x7100d03290 for +0x50)
// are emitted with its constructor. Its D2 is the base's (inlined into them).
// 16-byte aligned, as the objects are.
class alignas(16) Unk_d02860_Object : public Unk_ce3a10_Object {
public:
    Unk_d02860_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    // Inline: the class has nothing of its own to destroy.
    ~Unk_d02860_Object() override {}

    bool field_550;
    u32 field_554;
    u64 field_558;
    u64 field_560;
    bool field_568;
    s32 field_56c;
};
static_assert(sizeof(Unk_d02860_Object) == 0x570, "Unk_d02860_Object");
PKMN_OFFSET_ASSERT(Unk_d02860_Object, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_d02860_Object, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_d02860_Object, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_d02860_Object, field_56c, 0x56c);

// 0x7100d02860
Unk_d02860_Object::Unk_d02860_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_ce3a10_Object(allocator,
                        field_78,
                        const_cast<Unk_ccb8c0_Arg*>(arg->GetPointer<Unk_ccb8c0_Arg>(4))) {
    field_550 = arg->Get<u8>(6, 0) != 0;
    field_554 = arg->Get<u32>(8, 0);
    field_558 = arg->Get<u64>(0xa, 0);
    field_560 = arg->Get<u64>(0xc, 0);
    field_568 = false;
    field_56c = -1;
    if (field_1a0 == 0x0cf9069c673b98d1)
        return;
    {
        Unk_5cfaf0_Name model(
            "bin/field/model/unit_obj/unit_obj_nesuto01/unit_obj_nesuto01.gfbmdl");
        field_3e0 = model;
        Unk_c85cc0(this, model, nullptr);
    }
    Unk_c86c80(this, "bin/field/model/unit_obj/unit_obj_nesuto01/unit_obj_nesuto01.gfbanmcfg",
               nullptr);
}
