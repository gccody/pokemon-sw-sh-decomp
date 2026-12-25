// Scope: common
#include <types.h>
struct Unk_14c9300_Self_58 {
    u64 _0[0xf];
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x3d0];
    u8 field_460[0x3d0];
    u8 field_830[0x3d0];
    u64 field_c00;
    u64 field_c08;
    u64 field_c10;
};
PKMN_OFFSET_ASSERT(Unk_14c9300_Self_58, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14c9300_Self_58, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14c9300_Self_58, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14c9300_Self_58, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14c9300_Self_58, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_14c9300_Self_58, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_14c9300_Self_58, field_c00, 0xc00);
PKMN_OFFSET_ASSERT(Unk_14c9300_Self_58, field_c08, 0xc08);
PKMN_OFFSET_ASSERT(Unk_14c9300_Self_58, field_c10, 0xc10);
struct Unk_14c9300_Self {
    u64 _0[0xb];
    Unk_14c9300_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c9300_Self, field_58, 0x58);
struct Unk_14c9300_Arg1 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u8 field_18;
    u8 _19[0x7];
    u64 field_20;
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_14c9300_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c9300_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c9300_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c9300_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14c9300_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14c9300_Arg1, field_28, 0x28);
void Unk_14c9cd0(void*);
void Unk_14ba7b0(void*, u64, u64, u32);

// 0x71014c9300
void Unk_14c9300(void* a0, void* a1) {
    Unk_14c9300_Self* self = static_cast<Unk_14c9300_Self*>(a0);
    Unk_14c9300_Arg1* p1_ = static_cast<Unk_14c9300_Arg1*>(a1);
    Unk_14c9300_Self_58* p0 = self->field_58;
    Unk_14c9cd0(p0);
    u64 v1 = p0->field_78;
    u64 v2 = p0->field_80;
    u8 v3 = p1_->field_8;
    u64 v4 = p0->field_88;
    u64 v0 = p1_->field_0;
    Unk_14ba7b0(p0->field_90, v1, v0, v3);
    p0->field_c00 = v0;
    u64 v5 = p1_->field_10;
    Unk_14ba7b0(p0->field_460, v2, v5, p1_->field_18);
    p0->field_c08 = v5;
    u64 v6 = p1_->field_20;
    Unk_14ba7b0(p0->field_830, v4, v6, p1_->field_28);
    p0->field_c10 = v6;
}
