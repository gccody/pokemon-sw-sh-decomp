// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7f4450_Data;
struct Unk_7f3670_Self {
    void* field_0;
    u8 _8[0x18];
    u8 field_20[0x6];
    u8 field_26;
    u8 field_27;
    u8 field_28;
    u8 _29[0x13];
    u8 field_3c;
    u8 field_3d;
};
PKMN_OFFSET_ASSERT(Unk_7f3670_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f3670_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7f3670_Self, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_7f3670_Self, field_27, 0x27);
PKMN_OFFSET_ASSERT(Unk_7f3670_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7f3670_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_7f3670_Self, field_3d, 0x3d);
struct Unk_7f3670_Arg1 {
    u8 field_0;
    u8 _1[0x7];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_7f3670_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f3670_Arg1, field_8, 0x8);
void Unk_7f4450(Unk_7f4450_Data*, const Unk_7f4450_Data*);
u8 Unk_7f76c0(u32, u32);
void Unk_7fc780(void*, u32, u32, u32);
extern u8 Unk_1f11dd0;
extern u8 Unk_1f11dd1;

// 0x71007f3670
void Unk_7f3670(void* a0, void* a1) {
    Unk_7f3670_Self* self = static_cast<Unk_7f3670_Self*>(a0);
    Unk_7f3670_Arg1* p1_ = static_cast<Unk_7f3670_Arg1*>(a1);
    void* p0 = p1_->field_8;
    Unk_7f4450(reinterpret_cast<Unk_7f4450_Data*>(self->field_20),
               static_cast<const Unk_7f4450_Data*>(p0));
    u8 v0 = p1_->field_0;
    self->field_3c = v0;
    u8 v1 = Unk_1f11dd0;
    u8 v2 = Unk_1f11dd1;
    self->field_3d = Unk_7f76c0(v1, v2);
    void* p1 = self->field_0;
    u8 v3 = self->field_28;
    u8 v4 = self->field_27;
    u8 v5 = self->field_26;
    Unk_7fc780(p1, v5, v4, v3);
}
