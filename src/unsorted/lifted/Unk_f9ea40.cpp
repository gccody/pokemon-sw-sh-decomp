// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f9ea40_Self {
    bool field_0;
    u8 _1[0x7];
    u8 field_8;
    u8 _9[0x7];
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    u32 field_18;
    u8 field_1c;
    u8 _1d[0x3];
    u32 field_20;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_f9ea40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f9ea40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f9ea40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f9ea40_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_f9ea40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f9ea40_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_f9ea40_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f9ea40_Self, field_24, 0x24);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual u64 vf11(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_f9ee70_Self {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_f9ee70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f9ee70_Self, field_8, 0x8);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
u32 Unk_784960(void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100f9ea40
Unk_f9ea40_Self* Unk_f9ea40(void* a0) {
    Unk_f9ea40_Self* self = static_cast<Unk_f9ea40_Self*>(a0);
    if (self->field_8 != 0) {
        u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8);
        self->field_8 = 0;
        *reinterpret_cast<u64*>(self) = v0;
        if (self->field_10 != 0) {
            self->field_10 = 0;
        }
        if (self->field_1c == 0) {
            return self;
        }
        self->field_1c = 0;
        return self;
    }
    if (self->field_1c != 0) {
        self->field_0 = false;
        self->field_8 = 0;
        if (self->field_10 != 0) {
            self->field_14 = self->field_20;
            self->field_18 = self->field_24;
        } else {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x14) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x20);
            self->field_10 = 1;
        }
        self->field_1c = 0;
        return self;
    }
    return self;
}

// 0x7100f9ee70
bool Unk_f9ee70(void* a0) {
    Unk_f9ee70_Self* self = static_cast<Unk_f9ee70_Self*>(a0);
    Unk_24ba5a8_Data_0** p0;
    Unk_24ba5a8_Data_0_90* p1;
    Unk_24ba5a8_Data_0_90_58* p2;
    Unk_24ba5a8_Data_0_90_58_48* p3;
    u32 r0;
    u64 v0;
    u64 r1;
    u32 v1;
label0:;
    if (self != nullptr) {
    label1:;
        p0 = &Unk_24ba5a8;
        p1 = Unk_24ba5a8->field_90;
        if (p1 != nullptr) {
        label2:;
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
        }
    label3:;
        p2 = p1->field_58;
        if (p2 != nullptr) {
        label4:;
            p3 = reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48);
            p3->vf2();
        }
    label5:;
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
        r0 = Unk_784960(p2, 1);
        if (r0 == 6) {
        label6:;
            v0 = 0;
        } else {
        label7:;
            r1 = p2->vf11(r0);
            v0 = r1;
        }
    label8:;
        if (v0 != 0) {
        label9:;
            self->field_0 = r0;
            self->field_8 = v0;
            v1 = true;
        } else {
        label10:;
            v1 = false;
        }
    label11:;
        if (p2 != nullptr) {
        label12:;
            reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf3();
        }
    label13:;
        if (v1) {
        label14:;
            return true;
        }
    }
label15:;
    return false;
}
