// Scope: common
//
// The constructor of Unk_23dec90 (src/unsorted/Unk_23dec90.h), which hands the
// table's field 4 to the base's and reads a table in field 6 (each time from
// the table: the stores could change it) and two fields, and its vf13, its key
// function.
#include "unsorted/Unk_23dec90.h"
#include "unsorted/Unk_Table.h"

// 0x7100c8c0d0
Unk_23dec90::Unk_23dec90(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : Unk_23dc940(allocator, field_78, table->GetPointer<Unk_Table>(4)) {
    field_390 = table->GetPointer<Unk_Table>(6)->Get<u32>(4, 0);
    field_3a0 = {table->GetPointer<Unk_Table>(6)->Get<f32>(6, 0),
                 table->GetPointer<Unk_Table>(6)->Get<f32>(8, 0),
                 table->GetPointer<Unk_Table>(6)->Get<f32>(0xa, 0), 0};
    field_3b0 = {table->GetPointer<Unk_Table>(6)->Get<f32>(0xe, 0) * 3.1415927f / 180.0f,
                 table->GetPointer<Unk_Table>(6)->Get<f32>(0x10, 0) * 3.1415927f / 180.0f,
                 table->GetPointer<Unk_Table>(6)->Get<f32>(0x12, 0) * 3.1415927f / 180.0f, 0};
    field_3c0 = {table->GetPointer<Unk_Table>(6)->Get<f32>(0x14, 0),
                 table->GetPointer<Unk_Table>(6)->Get<f32>(0x16, 0),
                 table->GetPointer<Unk_Table>(6)->Get<f32>(0x18, 0), 0};
    field_3d0 = table->GetPointer<Unk_Table>(6)->Get<f32>(0xc, 0);
    field_3d4 = table->Get<u32>(8, 0);
    field_3d8 = table->Get<u32>(0xa, 0);
}

// 0x7100c8c440
bool Unk_23dec90::vf13(void* arg,
                       Unk_239a418_Ref<Unk_239a418> a,
                       Unk_239a418_Ref<Unk_239a418> b,
                       Unk_239a418_Ref<Unk_239a418> c,
                       u64 d,
                       u64 e) {
    if (!Unk_23dc940::vf13(arg, a, b, c, d, e))
        return false;
    if (field_390 == 1)
        Unk_c70cc0(this, field_3a0, 0x10000, field_3d0);
    else if (field_390 == 2)
        Unk_c70dd0(this, field_3a0, field_3c0, field_3b0, 0x10000);
    return true;
}
