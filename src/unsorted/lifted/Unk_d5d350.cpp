// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_d5d350_Return {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u8 _6[0xa];
    u32 field_10;
    u32 field_14;
    u8 field_18;
    u8 field_19;
    u8 field_1a;
};
PKMN_OFFSET_ASSERT(Unk_d5d350_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d5d350_Return, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_d5d350_Return, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_d5d350_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d5d350_Return, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_d5d350_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d5d350_Return, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_d5d350_Return, field_1a, 0x1a);
struct Unk_d5d350_Self {
    u64 _0[0x1c];
    u32 field_e0;
    u32 field_e4;
    u8 _e8[0x194];
    u32 field_27c;
    u8 _280[0x30];
    u32 field_2b0;
    u8 _2b4[0x4];
    u32 field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_d5d350_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d5d350_Self, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_d5d350_Self, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_d5d350_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_d5d350_Self, field_2b8, 0x2b8);
struct Unk_d1b580_Pieces {
    u32 field_0;
    u8 field_4;
    u8 field_5;
};
Unk_d1b580_Pieces Unk_d1b580(void*);

// 0x7100d5d350
Unk_d5d350_Return Unk_d5d350(void* a0) {
    Unk_d5d350_Self* self = static_cast<Unk_d5d350_Self*>(a0);
    Unk_d5d350_Return result;
    memset(&result, 0, 0x20);
    Unk_d1b580_Pieces r0 = Unk_d1b580(self);
    result.field_0 = r0.field_0;
    result.field_4 = r0.field_4;
    result.field_5 = r0.field_5;
    result.field_18 = self->field_27c;
    result.field_19 = self->field_2b0;
    result.field_10 = self->field_e0;
    result.field_14 = self->field_e4;
    result.field_1a = self->field_2b8;
    return result;
}
