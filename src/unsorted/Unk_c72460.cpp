// Scope: common
//
// The constructor of Unk_23dd2b0, a field object on Unk_23dc940
// (src/unsorted/Unk_23dc940.h), from its table: what it is named after, its flags and
// counts; it listens to another object. Placeholder names: rename once the classes are
// known.
#include <cstring>
#include <vector>

#include <types.h>

#include "flatbuffers/flatbuffers.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_23dd4b8.h"
#include "unsorted/Unk_Table.h"
#include "unsorted/Unk_TextName.h"

// A member with a constructor of its own (0x71005c6990).
class Unk_2399178 {
public:
    Unk_2399178();
    virtual ~Unk_2399178();

    u8 _8[0x110];
};
static_assert(sizeof(Unk_2399178) == 0x118, "Unk_2399178");

class Unk_23dd2b0 : public Unk_23dc940 {
public:
    Unk_23dd2b0(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    ~Unk_23dd2b0() override;
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();

    u64 field_390;
    u64 field_398 = 0;
    u64 field_3a0 = 0;
    u8 field_3a8 = 0;
    f32 field_3ac = 2500.0f;
    f32 field_3b0 = 3250.0f;
    u64 field_3b8;
    Unk_23dd4b8 field_3c0;
    Unk_2399178 field_4d0;
    u64 field_5e8 = 0;
    u64 field_5f0 = 0;
    u64 field_5f8 = 0;
    u32 field_600;
    u64 field_608 = 0;
    Unk_TextName field_610 = Unk_TextName("");
    bool field_630;
    bool field_631;
    u64 field_638;
    u64 field_640;
    u64 field_648;
    bool field_650;
    bool field_651;
    bool field_652;
    u32 field_654;
    u32 field_658 = 1;
};
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_3ac, 0x3ac);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_631, 0x631);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_651, 0x651);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_652, 0x652);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_654, 0x654);
PKMN_OFFSET_ASSERT(Unk_23dd2b0, field_658, 0x658);

// 0x7100c72460
Unk_23dd2b0::Unk_23dd2b0(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : Unk_23dc940(allocator, field_78, table->GetPointer<Unk_Table>(4)),
      field_390(table->Get<u64>(6, 0)),
      field_3b8(table->Get<u64>(8, 0)),
      field_600(table->Get<u32>(0xc, 0)),
      field_630(table->Get<bool>(0x10, false)),
      field_631(table->Get<u8>(0x18, 0) != 0),
      field_638(table->Get<u64>(0x12, 0)),
      field_640(table->Get<u64>(0x14, 0)),
      field_648(table->Get<u64>(0x16, 0)),
      field_650(table->Get<u8>(0x1a, 0) != 0),
      field_651(table->Get<u8>(0x1e, 0) != 0),
      field_652(table->Get<u8>(0x20, 0) != 0),
      field_654(table->Get<u32>(0x22, 0)) {
    if (table->GetPointer<flatbuffers::String>(0xe) != nullptr &&
        strlen(table->GetPointer<flatbuffers::String>(0xe)->c_str()) >= 2)
        field_610 = Unk_TextName(table->GetPointer<flatbuffers::String>(0xe)->c_str());
    field_1e3 = 1;
}
