// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_312ef0_Local40 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_312ef0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_312ef0_Local40, field_4, 0x4);
struct Unk_312ef0_Local38 {
    Unk_312ef0_Local40* field_0;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_312ef0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_312ef0_Local38, field_8, 0x8);
struct Unk_312ef0_Self {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x42];
    u8 field_5a;
    u8 _5b[0x65];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_312ef0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_312ef0_Self, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_312ef0_Self, field_c0, 0xc0);
struct Unk_312ef0_Local28_0 {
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
};
u32 Unk_310a50(void*);
Unk_312ef0_Local28_0* Unk_310b00(void*, u32);
void Unk_310c50(void*, u32, u64, void*);

// 0x7100312ef0
u32 Unk_312ef0(void* a0, void* a1) {
    Unk_312ef0_Self* self = static_cast<Unk_312ef0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_312ef0_Local28_0* l2;
    Unk_312ef0_Local38 l1;
    Unk_312ef0_Local40 l0;
    l0.field_4 = 1;
    l0.field_0 = *p1_;
    if ((self->field_5a & 0xe) != 0) {
        return 2;
    }
    if (self->field_10 != 0) {
        return 2;
    }
    l1.field_8 = false;
    l1.field_0 = &l0;
    self->field_c0 &= 0xfe;
    u32 r0 = Unk_310a50(self);
    Unk_312ef0_Local28_0* r1 = Unk_310b00(self, r0);
    l2 = r1;
    if (r1 == nullptr) {
        return 1;
    }
    Unk_310c50(self, r0, reinterpret_cast<u64>(&l1), &l2);
    Unk_312ef0_Local28_0* p0 = l2;
    if (p0 == nullptr) {
        return 1;
    }
    p0->vf16();
    return 1;
}
