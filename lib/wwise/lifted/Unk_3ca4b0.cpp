// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2384080;
struct Unk_3ca4b0_Self_10 {
    virtual void vf0();
    u8 _8[0x48];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_3ca4b0_Self_10, field_50, 0x50);
struct Unk_3ca4b0_Self {
    u64 _0[0x1];
    u64 field_8;
    Unk_3ca4b0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3ca4b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3ca4b0_Self, field_10, 0x10);
struct Unk_3ccf50_Self_18;
struct Unk_3ccf50_Self_58;
struct Unk_3ccf50_Self {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual u32 vf31(u32, void*, void*);
    u8 _8[0x10];
    Unk_3ccf50_Self_18* field_18;
    u8 field_20;
    u8 _21[0x3];
    u32 field_24;
    u8 _28[0x2c];
    u16 field_54;
    u8 _56[0x2];
    Unk_3ccf50_Self_58* field_58;
    u8 _60[0x10];
    u32 field_70;
    u32 field_74;
    u32 field_78;
    u32 field_7c;
    u16 field_80;
    u8 field_82;
};
PKMN_OFFSET_ASSERT(Unk_3ccf50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3ccf50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3ccf50_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_3ccf50_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_3ccf50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3ccf50_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3ccf50_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_3ccf50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3ccf50_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_3ccf50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_3ccf50_Self, field_82, 0x82);
struct Unk_3ccf50_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
    virtual void vf6(void*);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual u32 vf15(u64, u32, void*);
};
struct Unk_3ccf50_Local30 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_3ccf50_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3ccf50_Local30, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3ccf50_Local30, field_8, 0x8);
struct Unk_3ccf50_Self_18;
void Unk_3047c0(s32, void*);
Unk_3ca4b0_Self_10* Unk_397bc0(void*, u64);
extern u32 Unk_237e820;
extern void* Unk_24bbbd8;

// 0x71003ca4b0
void Unk_3ca4b0(void* a0) {
    Unk_3ca4b0_Self* self = static_cast<Unk_3ca4b0_Self*>(a0);
    Unk_3ca4b0_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        u32 v0 = p0->field_50 - 1;
        p0->field_50 = v0;
        if (v0 == 0) {
            u32 v1 = Unk_237e820;
            p0->vf0();
            Unk_3047c0(v1, p0);
        }
    }
    u64 v2 = self->field_8;
    self->field_10 = nullptr;
    if (v2 == static_cast<u64>(-1)) {
        return;
    }
    self->field_10 = Unk_397bc0(Unk_24bbbd8, v2);
}

// 0x71003ccf50
u32 Unk_3ccf50(Unk_2384080* a0, u32 a1, u32* a2) {
    Unk_3ccf50_Self* self = reinterpret_cast<Unk_3ccf50_Self*>(a0);
    if (self->field_24 <= a1) {
        return 2;
    }
    Unk_3ccf50_Local30 l1;
    u32 l0;
    if (self->vf31(a1, a2, &l0) != 1) {
        return 2;
    }
    Unk_3ccf50_Self_58* p0 = self->field_58;
    self->field_80 = 0;
    u32 v0 = l0;
    if (p0->vf15(static_cast<u64>(v0), 0, &l1) != 1) {
        return 2;
    }
    u32 v1 = l1.field_0;
    self->field_70 = v1;
    self->field_74 = v0 - v1;
    self->field_58->vf5(&l1);
    u32 v2;
    u32 v3;
    if (self->field_54 == 1) {
        v2 = 0;
        v3 = 0;
    } else {
        u32 v4 = self->field_78;
        u32 v5 = self->field_7c;
        v2 = v4;
        v3 = v5;
    }
    l1.field_4 = v2;
    l1.field_8 = v3;
    self->field_58->vf6(&l1);
    self->field_82 &= 0xfe;
    self->field_20 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self->field_18) + 0x26b) >> 0x14 & 2 | self->field_20 & -3;
    return 1;
}
