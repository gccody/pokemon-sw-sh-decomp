// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5a14e0_Self_28;
struct Unk_5a14e0_Self_58;
struct Unk_5a14e0_Self_88;
struct Unk_5a14e0_Self_b8;
struct Unk_5a14e0_Self {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_5a14e0_Self_28* field_28;
    u8 _30[0x10];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    Unk_5a14e0_Self_58* field_58;
    u8 _60[0x10];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    Unk_5a14e0_Self_88* field_88;
    u8 _90[0x10];
    u64 field_a0;
    u8 _a8[0x8];
    u64 field_b0;
    Unk_5a14e0_Self_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_5a14e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a14e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5a14e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5a14e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5a14e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5a14e0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5a14e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5a14e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5a14e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5a14e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_5a14e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5a14e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_5a14e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5a14e0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_5a14e0_Self, field_b8, 0xb8);
struct Unk_5a14e0_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5a14e0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5a14e0_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5a14e0_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_2398548 {
    virtual ~Unk_2398548();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    Unk_2398548() {}
};

// 0x71005a14e0
void Unk_5a14e0(void* a0) {
    Unk_5a14e0_Self* self = static_cast<Unk_5a14e0_Self*>(a0);
    u64 v0 = self->field_a0;
    new (self) Unk_2398548;
    if (v0 != 0) {
        self->field_b8->vf3(v0, self->field_b0 << 3, 1);
    }
    u64 v1 = self->field_70;
    if (v1 != 0) {
        self->field_78 = v1;
        self->field_88->vf3(v1, self->field_80 - v1, 8);
    }
    u64 v2 = self->field_40;
    if (v2 != 0) {
        self->field_48 = v2;
        self->field_58->vf3(v2, self->field_50 - v2, 0x10);
    }
    u64 v3 = self->field_10;
    if (v3 == 0) {
        return;
    }
    self->field_18 = v3;
    self->field_28->vf3(v3, self->field_20 - v3, 2);
}
