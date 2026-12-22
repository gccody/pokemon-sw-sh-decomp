// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12f9ef0_Info;
struct Unk_762fd0;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_a77610_Local40 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u8 _e[0x2];
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_a77610_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a77610_Local40, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_a77610_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a77610_Local40, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_a77610_Local40, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_a77610_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a77610_Local40, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_a77610_Local40, field_18, 0x18);
struct Unk_a77610_Self_80;
struct Unk_a77610_Self {
    u64 _0[0x10];
    Unk_a77610_Self_80* field_80;
    u32 field_88;
    u8 field_8c;
    u8 _8d[0x3];
    struct {
        u32 field_90;
        u16 field_94;
        u8 _96[0x2];
        u32 field_98;
        u8 field_9c;
        u8 field_9d;
        u8 _9e[0x2];
        u32 field_a0;
        u32 field_a4;
        u32 field_a8;
    };
};
PKMN_OFFSET_ASSERT(Unk_a77610_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_a77610_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_a77610_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_a77610_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_a77610_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_a77610_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_a77610_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_a77610_Self, field_9d, 0x9d);
PKMN_OFFSET_ASSERT(Unk_a77610_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a77610_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_a77610_Self, field_a8, 0xa8);
struct Unk_a77610_Self_80_198 {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(u32, u32);
};
struct Unk_a77610_Self_80 {
    u64 _0[0x33];
    Unk_a77610_Self_80_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_a77610_Self_80, field_198, 0x198);
void Unk_12f9ef0(Unk_12f9ef0_Info*, const Unk_762fd0*);

// 0x7100a77610
void Unk_a77610(void* a0, void* a1) {
    Unk_a77610_Self* self = static_cast<Unk_a77610_Self*>(a0);
    Unk_a77610_Local40 l0;
    l0.field_0 = 0;
    l0.field_4 = 0;
    l0.field_8 = 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0xc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x10) = 0;
    l0.field_18 = static_cast<u32>(-1);
    if (a1 != nullptr) {
        Unk_12f9ef0(reinterpret_cast<Unk_12f9ef0_Info*>(&l0), static_cast<const Unk_762fd0*>(a1));
        u32 v0 = l0.field_0;
        if (v0 != 0) {
            if (self->field_90 == v0 && self->field_94 == l0.field_4 &&
                self->field_98 == l0.field_8 && self->field_9c == l0.field_c &&
                self->field_9d == l0.field_d && self->field_a0 == l0.field_10 &&
                self->field_a4 == l0.field_14 && self->field_a8 == l0.field_18) {
                if (self->field_88 == 2) {
                    return;
                }
                self->field_80->field_198->vf14(1, 0);
                return;
            }
            *reinterpret_cast<Unk_Block<0x1c>*>(&self->field_90) =
                *reinterpret_cast<Unk_Block<0x1c>*>(&l0);
            self->field_80->field_198->vf14(0, 0);
            self->field_8c = 1;
            return;
        }
    }
    self->field_90 = 0;
    self->field_94 = 0;
    self->field_98 = 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x9c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa0) = 0;
    self->field_a8 = static_cast<u32>(-1);
    self->field_80->field_198->vf14(0, 0);
    self->field_8c = 1;
}
