// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a79a8 {
    Unk_23a79a8();
    ~Unk_23a79a8();
    u64 _0[0x17];
};
struct Unk_7f4470_Self {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    bool field_8;
    u8 field_9;
    u8 field_a;
    u8 _b[0x1];
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_7f4470_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f4470_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7f4470_Self, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_7f4470_Self, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_7f4470_Self, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_7f4470_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7f4470_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_7f4470_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_7f4470_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_7f4470_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7f4470_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_7f4470_Self, field_18, 0x18);
struct Unk_7f4470_Local118 {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    u32 field_10;
    u8 field_14;
    u8 _15[0x3];
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7f4470_Local118, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f4470_Local118, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7f4470_Local118, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_7f4470_Local118, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_7f4470_Local118, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_7f4470_Local118, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7f4470_Local118, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_7f4470_Local118, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7f4470_Local118, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_7f4470_Local118, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7f4470_Local118, field_1c, 0x1c);
void Unk_76c4a0(void*, u32, u16);
void Unk_76ca40(void*, void*, u32);

// 0x71007f4470
void Unk_7f4470(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_7f4470_Self* self = static_cast<Unk_7f4470_Self*>(a0);
    Unk_23a79a8 l0;
    Unk_76c4a0(&l0, a1, a2);
    Unk_7f4470_Local118 l1;
    Unk_76ca40(&l0, &l1, a3);
    self->field_0 = l1.field_0;
    self->field_4 = l1.field_4;
    self->field_5 = l1.field_5;
    self->field_6 = l1.field_6;
    self->field_7 = l1.field_7;
    self->field_8 = false;
    self->field_9 = l1.field_8;
    self->field_c = l1.field_c;
    self->field_14 = l1.field_10;
    self->field_a = l1.field_14;
    self->field_10 = l1.field_18;
    self->field_18 = l1.field_1c;
}
