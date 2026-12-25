// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7eef40;
struct Unk_7f09c0;
struct Unk_7f2fd0;
struct Unk_848ec0_Self {
    u32 _0[0x1];
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_848ec0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_848ec0_Self, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_848ec0_Self, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_848ec0_Self, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_848ec0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_848ec0_Self, field_9, 0x9);
struct Unk_848ec0_Arg2 {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_848ec0_Arg2, field_33d, 0x33d);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
u32 Unk_7f7b60(u32, u32, u32);
u16 Unk_7f09c0_getField76(const Unk_7f09c0*);
u64 Unk_7f7ae0_call(u16, u32);
bool Unk_7f2fd0_check(const Unk_7f2fd0*);

// 0x7100848ec0
void Unk_848ec0(void* a0, void* a1, void* a2) {
    Unk_848ec0_Self* self = static_cast<Unk_848ec0_Self*>(a0);
    Unk_848ec0_Arg2* p2_ = static_cast<Unk_848ec0_Arg2*>(a2);
    u16 r0 = Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(p2_));
    u8 v0 = p2_->field_33d;
    u32 v1 = r0;
    u32 r1 = Unk_7f7b60(v1, v0, 0xa);
    u32 r2 = Unk_7f7b60(v1, v0, 0xb);
    u32 r3 = Unk_7f7b60(v1, v0, 0xc);
    u32 r4 = Unk_7f7b60(v1, v0, 0xd);
    u32 r5 = Unk_7f7b60(v1, v0, 0xe);
    u32 r6 = Unk_7f7b60(v1, v0, 0xf);
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    if (Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(a1)) == 0xd7) {
        v2 = r1 << 1;
        v3 = r2 << 1;
        v4 = r3 << 1;
        v5 = r4 << 1;
        v6 = r5 << 1;
        v7 = r6 << 1;
    } else {
        v2 = r1;
        v3 = r2;
        v4 = r3;
        v5 = r4;
        v6 = r5;
        v7 = r6;
    }
    u32 v8;
    if (Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(a1)) == 0x126) {
        v8 = v2 + Unk_7f7ae0_call(0x126, 6);
    } else {
        v8 = v2;
    }
    u32 v9;
    if (Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(a1)) == 0x121) {
        v9 = v3 + Unk_7f7ae0_call(0x121, 6);
    } else {
        v9 = v3;
    }
    u32 v10;
    if (Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(a1)) == 0x122) {
        v10 = v4 + Unk_7f7ae0_call(0x122, 6);
    } else {
        v10 = v4;
    }
    u32 v12;
    if (Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(a1)) == 0x125) {
        u32 v11 = Unk_7f7ae0_call(0x125, 6);
        v12 = v5 + v11;
    } else {
        v12 = v5;
    }
    u32 v13;
    if (Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(a1)) == 0x123) {
        v13 = v6 + Unk_7f7ae0_call(0x123, 6);
    } else {
        v13 = v6;
    }
    u32 v14;
    if (Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(a1)) == 0x124) {
        v14 = v7 + Unk_7f7ae0_call(0x124, 6);
    } else {
        v14 = v7;
    }
    u32 v15;
    u32 v16;
    u32 v17;
    u32 v18;
    u32 v19;
    u32 v20;
    if (Unk_7f2fd0_check(static_cast<const Unk_7f2fd0*>(a1))) {
        v15 = v8 << 1;
        v16 = v9 << 1;
        v17 = v10 << 1;
        v18 = v12 << 1;
        v19 = v13 << 1;
        v20 = v14 << 1;
    } else {
        v15 = v8;
        v16 = v9;
        v17 = v10;
        v18 = v12;
        v19 = v13;
        v20 = v14;
    }
    self->field_4 = v15;
    self->field_5 = v16;
    self->field_6 = v17;
    self->field_7 = v18;
    self->field_8 = v19;
    self->field_9 = v20;
}
