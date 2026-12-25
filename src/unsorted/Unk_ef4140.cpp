// Scope: common
#include <types.h>
struct Unk_23f4760;
struct Unk_e83430;
struct Unk_ef4140_Self_5d0_1f8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef4140_Self_5d0_1f8, field_58, 0x58);
struct Unk_ef0170_Result {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ef0170_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ef0170_Result, field_18, 0x18);
struct Unk_ef4140_Self_5d0 {
    u64 _0[0xc];
    u32* field_60;
    u8 _68[0x190];
    Unk_ef4140_Self_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef4140_Self_5d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ef4140_Self_5d0, field_1f8, 0x1f8);
struct Unk_ef4140_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    Unk_ef4140_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_ef4140_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ef4140_Self, field_5d0, 0x5d0);
u8 Unk_eefa10(s32, u8);
u32 Unk_eefba0(u8, s32, u8);
void Unk_e83430_call(const Unk_e83430*, void*);
Unk_ef0170_Result* Unk_ef0170(s32, u8);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
f32 Unk_e83a20(void*, void*);

// 0x7100ef4140
void Unk_ef4140(void* a0, u32 a1) {
    Unk_ef4140_Self* self = static_cast<Unk_ef4140_Self*>(a0);
    Unk_ef4140_Self_5d0* p0 = self->field_5d0;
    u32* p1 = p0->field_60;
    u32 v0 = *p1;
    for (u8 i = 0; i < Unk_eefa10(v0, self->field_5d0->field_1f8->field_58); ++i) {
        u32 r0 = Unk_eefba0(i, v0, self->field_5d0->field_1f8->field_58);
        if (r0 == a1) {
            u64 l0 = Unk_ef0170(a1, self->field_5d0->field_1f8->field_58)->field_10;
            Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &l0);
            l0 = Unk_ef0170(a1, self->field_5d0->field_1f8->field_58)->field_10;
            u64 l1 = Unk_ef0170(a1, self->field_5d0->field_1f8->field_58)->field_10;
            Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), l0,
                       Unk_e83a20(self->field_100, &l1));
        } else {
            u64 l0 = Unk_ef0170(r0, self->field_5d0->field_1f8->field_58)->field_18;
            Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &l0);
            l0 = Unk_ef0170(r0, self->field_5d0->field_1f8->field_58)->field_18;
            u64 l1 = Unk_ef0170(r0, self->field_5d0->field_1f8->field_58)->field_18;
            Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), l0,
                       Unk_e83a20(self->field_100, &l1));
        }
    }
}
