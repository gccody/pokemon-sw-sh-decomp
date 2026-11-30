// Scope: common
// Unk_2432458 (src/unsorted/Unk_1366680.h): the check that its tables are big
// enough, its constructor and destructors, and its tables' lookups. The
// destructor is its key function: its vtables and thunks are emitted here.
#include "unsorted/Unk_1366680.h"

#include <nn/os.h>

// A Unk_785fe0*, declared as its callers elsewhere declare it.
extern u64 Unk_27cecf0;

// 0x71007860a0: the count of entries of `kind` (a u16 load: its callers here
// use the whole register, as for a 32-bit result).
u32 Unk_7860a0(u64 self, u16 kind);
// 0x7100786a40
s32 Unk_786a40(u32 value, u32 arg1);

// 0x7101366680: aborts unless the counts of each kind fit in the tables.
void Unk_1366680() {
    u64 table = Unk_27cecf0;
    u32 count0 = Unk_7860a0(table, 0);
    u32 count1 = Unk_7860a0(table, 1);
    u32 count2 = Unk_7860a0(table, 2);
    u32 count3 = Unk_7860a0(table, 3);
    u32 count4 = Unk_7860a0(table, 4);
    u32 count5 = Unk_7860a0(table, 5);
    u32 count6 = Unk_7860a0(table, 6);
    u32 count7 = Unk_7860a0(table, 7);
    u32 count8 = Unk_7860a0(table, 8);
    if (count0 > 60 || count1 > 30 || count2 > 20 || count3 > 80 || count4 > 550 || count5 > 210 ||
        count6 > 100 || count7 > 100 || count8 > 64)
        nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x71013667b0
Unk_2432458::Unk_2432458() {
    field_1358[0] = field_60.field_0;
    field_1358[1] = field_60.field_f0;
    field_1358[2] = field_60.field_168;
    field_1358[3] = field_60.field_1b8;
    field_1358[4] = field_60.field_2f8;
    field_1358[5] = field_60.field_b90;
    field_1358[6] = field_60.field_ed8;
    field_1358[7] = field_60.field_1068;
    field_1358[8] = field_60.field_11f8;
    Unk_2432458::vf13(nullptr);
}

// 0x7101366850, 0x7101366940 (D0), thunks 0x71013668a0/0x7101366990 (+0x48)
// and 0x71013668f0/0x71013669e0 (+0x50)
Unk_2432458::~Unk_2432458() {}

// 0x7101366a30
void Unk_2432458::vf13(void*) {
    std::memset(&field_60, 0, sizeof(field_60));
}

// 0x7101366a40
Unk_1366540_Entry* Unk_2432458::Unk_1366a40(s32 kind, u32* count) {
    u32 n;
    Unk_1366540_Entry* table;
    switch (kind) {
        case 0:
            n = 60;
            table = field_1358[0];
            break;
        case 1:
            n = 30;
            table = field_1358[1];
            break;
        case 2:
            n = 20;
            table = field_1358[2];
            break;
        case 3:
            n = 80;
            table = field_1358[3];
            break;
        case 4:
            n = 550;
            table = field_1358[4];
            break;
        case 5:
            n = 210;
            table = field_1358[5];
            break;
        case 6:
            n = 100;
            table = field_1358[6];
            break;
        case 7:
            n = 100;
            table = field_1358[7];
            break;
        case 8:
            n = 64;
            table = field_1358[8];
            break;
        default:
            n = 0;
            table = nullptr;
            break;
    }
    *count = n;
    return table;
}

// 0x7101366b40
Unk_1366540_Entry* Unk_2432458::Unk_1366b40(u16 id) {
    u32 count;
    Unk_1366540_Entry* table = Unk_1366a40(Unk_786a40(id, 0xe), &count);
    if (table == nullptr)
        return nullptr;
    for (u32 i = 0; i < count; i++) {
        if (table[i].field_0 == id)
            return &table[i];
    }
    return nullptr;
}
