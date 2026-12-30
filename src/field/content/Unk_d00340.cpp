// Scope: common
//
// Unk_d00340_Object (vtable 0x71023e5c50, Unk_23e5c50 where its type getter and
// its empty slots are generated), the berry tree ("kinomitree") of the classes
// on Unk_23e14a8 (src/unsorted/Unk_23e14a8.cpp, where it is declared by its
// size only), on Unk_ce3a10_Object (declared in src/unsorted/Unk_d56dd0.h): its
// constructor, which names its model and its animation configuration and reads
// up to ten names and their weights from its table, and its destructor's D0 and
// thunks. The scripts know it as Unk_13f6c00_Object
// (src/field/content/Unk_13f1360.h). Placeholder names: rename once the classes
// are known.
#include "unsorted/Unk_d56dd0.h"

#include <types.h>

#include "flatbuffers/flatbuffers.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

// Unk_23dcdd0's functions, as src/unsorted/Unk_d02860.cpp and
// src/unsorted/Unk_d10200.cpp declare them.
void Unk_c85cc0(Unk_23dcdd0* self, const Unk_5cfaf0_Name& name, void* arg);
void Unk_c86c80(Unk_23dcdd0* self, const Unk_5cfaf0_Name& name, void* arg);
void Unk_c6cf50(Unk_23dcdd0* self, const u64& name, s32 index);

using Unk_Tables = flatbuffers::Vector<flatbuffers::Offset<Unk_Table>>;

static const u64 Unk_kNone = 0xcbf29ce484222645;  // the hash of the empty name

// A name's hash, 0 when made.
struct Unk_d00340_Hash {
    Unk_d00340_Hash() : field_0(0) {}
    Unk_d00340_Hash(u64 value) : field_0(value) {}

    u64 field_0;
};

// A name and how often of 100 it is drawn.
struct Unk_d00340_Entry {
    Unk_d00340_Hash field_0;
    s32 field_8;
};
PKMN_SIZE_ASSERT(Unk_d00340_Entry, 0x10);

// A name and how many of it there are.
struct Unk_d00340_Count {
    Unk_d00340_Hash field_0;
    u8 field_8;
};
PKMN_SIZE_ASSERT(Unk_d00340_Count, 0x10);

// Its destructor is inline and none of its slots is declared here, so its
// vtable, its D0 (0x7100d01a50) and its destructor thunks
// (0x7100d01b60/0x7100d01bb0 for +0x48, 0x7100d01d60/0x7100d01db0 for +0x50)
// are emitted with its constructor. Its D2 is the base's (inlined into them).
// 16-byte aligned, as the objects are.
class alignas(16) Unk_d00340_Object : public Unk_ce3a10_Object {
public:
    Unk_d00340_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    // Inline: the class has nothing of its own to destroy.
    ~Unk_d00340_Object() override {}

    Unk_d00340_Entry field_550[10];
    Unk_d00340_Count field_5f0[10];
    Unk_d00340_Hash field_690[3];
    s32 field_6a8 = 0;
    s32 field_6ac = 0;
    s32 field_6b0 = -1;
    s32 field_6b4 = 50;
    s32 field_6b8 = 75;
    s32 field_6bc = 60;
};
static_assert(sizeof(Unk_d00340_Object) == 0x6c0, "Unk_d00340_Object");
PKMN_OFFSET_ASSERT(Unk_d00340_Object, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_d00340_Object, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_d00340_Object, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_d00340_Object, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_d00340_Object, field_6bc, 0x6bc);

// 0x7100d00340
Unk_d00340_Object::Unk_d00340_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_ce3a10_Object(allocator,
                        field_78,
                        const_cast<Unk_ccb8c0_Arg*>(arg->GetPointer<Unk_ccb8c0_Arg>(4))) {
    {
        Unk_5cfaf0_Name model(
            "bin/field/model/unit_obj/unit_obj_kinomitree01/unit_obj_kinomitree01.gfbmdl");
        field_3e0 = model;
        Unk_c85cc0(this, model, nullptr);
    }
    Unk_c86c80(this,
               "bin/field/model/unit_obj/unit_obj_kinomitree01/unit_obj_kinomitree01.gfbanmcfg",
               nullptr);
    for (int i = 0; i < 10; ++i) {
        field_550[i].field_0 = Unk_kNone;
        field_550[i].field_8 = 0;
    }
    s32 count = arg->GetPointer<Unk_Tables>(6)->size();
    for (s32 i = 0; i < count; ++i) {
        field_550[i].field_0 = arg->GetPointer<Unk_Tables>(6)->Get(i)->Get<u64>(4, 0);
        field_550[i].field_8 = arg->GetPointer<Unk_Tables>(6)->Get(i)->Get<s32>(6, 0);
    }
    for (int i = 0; i < 10; ++i) {
        field_5f0[i].field_0 = Unk_kNone;
        field_5f0[i].field_8 = 0;
    }
    for (int i = 0; i < 3; ++i)
        field_690[i] = Unk_kNone;
    Unk_c6cf50(this, 0xa558a30804b788eb, -1);
    field_378 |= 0x100;
}
