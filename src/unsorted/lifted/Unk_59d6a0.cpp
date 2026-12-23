// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59d6a0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, f32);
};
struct Unk_59d6a0_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, f32);
};
struct Unk_59d6a0_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, f32);
};
struct Unk_59d6a0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, f32);
};
struct Unk_59d6a0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, f32);
};
struct Unk_59d6a0_Self {
    u64 field_0;
    u64 field_8;
    Unk_59d6a0_Self_10* field_10;
    u8 _18[0x18];
    Unk_59d6a0_Self_30* field_30;
    u8 _38[0x18];
    Unk_59d6a0_Self_50* field_50;
    u8 _58[0x18];
    Unk_59d6a0_Self_70* field_70;
    u8 _78[0x18];
    Unk_59d6a0_Self_90* field_90;
    u8 _98[0x18];
    f32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_59d6a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59d6a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_59d6a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59d6a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_59d6a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_59d6a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_59d6a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_59d6a0_Self, field_b0, 0xb0);

// 0x710059d6a0
void Unk_59d6a0(void* a0, u64 a1, f32 a2) {
    Unk_59d6a0_Self* self = static_cast<Unk_59d6a0_Self*>(a0);
    if (static_cast<u32>(self->field_8) & 1) {
        self->field_10->vf3(self->field_0, a1, a2);
    }
    u64 v0 = self->field_8;
    u64 v1;
    if (!(static_cast<u32>(v0) & 2)) {
        v1 = v0;
    } else {
        self->field_30->vf3(self->field_0, a1, a2);
        u64 v2 = self->field_8;
        v1 = v2;
    }
    u64 v3;
    if (!(static_cast<u32>(v1) & 4)) {
        v3 = v1;
    } else {
        self->field_50->vf3(self->field_0, a1, a2);
        u64 v4 = self->field_8;
        v3 = v4;
    }
    u64 v5;
    if (!(static_cast<u32>(v3) & 8)) {
        v5 = v3;
    } else {
        self->field_70->vf3(self->field_0, a1, a2);
        u64 v6 = self->field_8;
        v5 = v6;
    }
    if (static_cast<u32>(v5) & 0x10) {
        self->field_90->vf3(self->field_0, a1, a2);
    }
    self->field_b0 = self->field_b0 + a2;
}
