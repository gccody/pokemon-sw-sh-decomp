// Scope: common
//
// The constructor of Unk_23de358, a field object on Unk_23dcdd0
// (src/unsorted/Unk_23dcdd0.h): its area (field 0x10 of its table), its place, its
// distances, a name's hash and its Unk_23dd610.
#include <arm_neon.h>

#include <types.h>

#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_23dd610.h"
#include "unsorted/Unk_Table.h"

class Unk_23de358 : public Unk_23dcdd0 {
public:
    Unk_23de358(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    virtual void vf69();

    u32 field_4b0;
    float32x4_t field_4c0;
    float32x4_t field_4d0;
    float32x4_t field_4e0;
    float32x4_t field_4f0;
    f32 field_500;
    f32 field_504;
    u64 field_508;
    Unk_23dd610 field_510;
};
PKMN_OFFSET_ASSERT(Unk_23de358, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23de358, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23de358, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23de358, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23de358, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23de358, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_23de358, field_504, 0x504);
PKMN_OFFSET_ASSERT(Unk_23de358, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_23de358, field_510, 0x510);

// 0x7100c89a00
Unk_23de358::Unk_23de358(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : Unk_23dcdd0(allocator, &field_78, const_cast<Unk_Table*>(table->GetPointer<Unk_Table>(4))),
      field_4b0(table->GetPointer<Unk_Table>(0x10)->Get<u32>(4, 0)),
      field_4c0(Unk_TableVector(table->GetPointer<Unk_Table>(0x10), 6)),
      field_4d0(Unk_TableVector(table->GetPointer<Unk_Table>(0x10), 0x14)),
      field_4e0{table->GetPointer<Unk_Table>(0x10)->Get<f32>(0xe, 0) * 3.1415927f / 180.0f,
                table->GetPointer<Unk_Table>(0x10)->Get<f32>(0x10, 0) * 3.1415927f / 180.0f,
                table->GetPointer<Unk_Table>(0x10)->Get<f32>(0x12, 0) * 3.1415927f / 180.0f, 0},
      field_4f0(Unk_TableVector(table, 6)),
      field_500(table->GetPointer<Unk_Table>(0x10)->Get<f32>(0xc, 0)),
      field_504(table->Get<f32>(0xc, 0)),
      field_508(0) {
    field_508 = table->Get<u64>(0xe, 0);
    const Unk_Table* place = table->GetPointer<Unk_Table>(0x12);
    Unk_c75b60_arg1 arg;
    arg.field_0 = place->Get<u8>(4, 0) != 0;
    arg.field_10 = Unk_TableVector(place->GetPointer<Unk_Table>(6), 4);
    Unk_c75b60_set(reinterpret_cast<Unk_c75b60*>(&field_510), &arg);
}
