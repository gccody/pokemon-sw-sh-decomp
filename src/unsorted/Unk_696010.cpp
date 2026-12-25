// Scope: common
#include <types.h>

struct Unk_696010_Row {
    u8 _0[8];
    u32 field_8[0x278];
};
PKMN_SIZE_ASSERT(Unk_696010_Row, 0x9e8);

struct Unk_696010_Rows {
    u8 _0[8];
    s32 field_8;
    Unk_696010_Row* field_10;
};
PKMN_OFFSET_ASSERT(Unk_696010_Rows, field_10, 0x10);

struct Unk_696010_Self {
    u8 _0[0x78];
    Unk_696010_Rows* field_78;
};
PKMN_OFFSET_ASSERT(Unk_696010_Self, field_78, 0x78);

// Whether any row has one of the bits in a column.
// 0x7100696010
bool Unk_696010(void* a0, u32 a1, u32 a2) {
    Unk_696010_Rows* rows = static_cast<Unk_696010_Self*>(a0)->field_78;
    for (s32 i = 0; i < rows->field_8; ++i) {
        if ((rows->field_10[i].field_8[static_cast<s32>(a1)] & a2) != 0)
            return true;
    }
    return false;
}
