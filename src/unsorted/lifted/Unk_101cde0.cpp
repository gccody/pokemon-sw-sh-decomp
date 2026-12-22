// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_101cde0_Self_8;
struct Unk_101cde0_Self_10;
struct Unk_101cde0_Self_28;
struct Unk_101cde0_Self_30;
struct Unk_101cde0_Self_48;
struct Unk_101cde0_Self_50;
struct Unk_101cde0_Self {
    u64 _0[0x1];
    Unk_101cde0_Self_8* field_8;
    Unk_101cde0_Self_10* field_10;
    u64 field_18;
    u64 field_20;
    Unk_101cde0_Self_28* field_28;
    Unk_101cde0_Self_30* field_30;
    u64 field_38;
    u64 field_40;
    Unk_101cde0_Self_48* field_48;
    Unk_101cde0_Self_50* field_50;
    u64 field_58;
    u64 field_60;
    u8 field_68;
    u8 _69[0x27];
    u8 field_90;
    u8 _91[0x16f];
    u8 field_200;
    u8 _201[0x7f];
    u8 field_280;
};
PKMN_OFFSET_ASSERT(Unk_101cde0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self, field_280, 0x280);
struct Unk_101cde0_Self_48_18;
struct Unk_101cde0_Self_48 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_101cde0_Self_48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_101cde0_Self_48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self_48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self_48, field_18, 0x18);
struct Unk_101cde0_Self_48_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_101cde0_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_101cde0_Self_28_18;
struct Unk_101cde0_Self_28 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_101cde0_Self_28_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_101cde0_Self_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self_28, field_18, 0x18);
struct Unk_101cde0_Self_28_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_101cde0_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_101cde0_Self_8_18;
struct Unk_101cde0_Self_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_101cde0_Self_8_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_101cde0_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101cde0_Self_8, field_18, 0x18);
struct Unk_101cde0_Self_8_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_101cde0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};

// 0x710101cde0
void Unk_101cde0(void* a0) {
    Unk_101cde0_Self* self = static_cast<Unk_101cde0_Self*>(a0);
    if (self->field_280 != 0) {
        self->field_280 = 0;
    }
    if (self->field_200 != 0) {
        self->field_200 = 0;
    }
    if (self->field_90 != 0) {
        self->field_90 = 0;
    }
    if (self->field_68 != 0) {
        self->field_68 = 0;
    }
    Unk_101cde0_Self_48* p0 = self->field_48;
    self->field_48 = nullptr;
    if (p0 != nullptr) {
        u64 v0 = p0->field_0;
        if (v0 != 0) {
            p0->field_8 = v0;
            p0->field_18->vf3(v0, p0->field_10 - v0, 8);
        }
        self->field_50->vf3(p0, self->field_58, self->field_60);
    }
    Unk_101cde0_Self_28* p1 = self->field_28;
    self->field_28 = nullptr;
    if (p1 != nullptr) {
        u64 v1 = p1->field_0;
        if (v1 != 0) {
            p1->field_8 = v1;
            p1->field_18->vf3(v1, p1->field_10 - v1, 8);
        }
        self->field_30->vf3(p1, self->field_38, self->field_40);
    }
    Unk_101cde0_Self_8* p2 = self->field_8;
    self->field_8 = nullptr;
    if (p2 == nullptr) {
        return;
    }
    u64 v2 = p2->field_0;
    if (v2 != 0) {
        p2->field_8 = v2;
        p2->field_18->vf3(v2, p2->field_10 - v2, 8);
    }
    self->field_10->vf3(p2, self->field_18, self->field_20);
}
