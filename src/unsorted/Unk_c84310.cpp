// Scope: common
//
// The constructor of Unk_23ddb78 (src/unsorted/Unk_23ddb78.h), which hands the
// table's field 4 to the base's and reads nine more fields. Its vtable, D0 and
// thunks are emitted here with it.
#include "unsorted/Unk_23ddb78.h"
#include "unsorted/Unk_Table.h"

// 0x7100c84310
Unk_23ddb78::Unk_23ddb78(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : Unk_23dc940(allocator, field_78, table->GetPointer<Unk_Table>(4)) {
    field_390 = table->Get<u64>(6, 0);
    field_398 = table->GetPointer<Unk_Table>(4)->Get<u64>(0x1a, 0);
    field_3a0 = table->Get<u64>(8, 0);
    field_3a8 = table->Get<u64>(0xc, 0);
    field_3b0 = table->Get<u64>(0x16, 0);
    field_3b8 = table->Get<u32>(0xe, 0);
    field_3bc = table->Get<u32>(0xa, 0);
    field_3c0 = table->Get<u32>(0x10, 0);
    field_3c4 = table->Get<u32>(0x12, 0);
    field_3c8 = table->Get<u8>(0x14, 0) != 0;
}
