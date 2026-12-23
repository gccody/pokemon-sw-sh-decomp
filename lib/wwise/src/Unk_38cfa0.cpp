// Scope: common
#include <types.h>
struct Unk_38cfa0_S0 {
    virtual void vf0(u32, u32);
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
    virtual void vf19(u32);
    u8 _8[0x164];
    u16 field_16c;
    u8 _16e[0x72];
    u64 field_1e0;
    u64 field_1e8;
    u8 _1f0[0x28];
    f32 field_218;
    f32 field_21c;
};
PKMN_OFFSET_ASSERT(Unk_38cfa0_S0, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_38cfa0_S0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_38cfa0_S0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_38cfa0_S0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_38cfa0_S0, field_21c, 0x21c);

// 0x710038cfa0
void Unk_38cfa0(void* a0, u32 a1, bool a2, f32 a3) {
    Unk_38cfa0_S0* self = reinterpret_cast<Unk_38cfa0_S0*>(reinterpret_cast<u64>(a0) - 0x10);
    switch (a1) {
    case 0x1000000:
    case 0x2000000:
        if (a2) {
            self->field_1e0 = 0;
            if (a1 == 0x2000000) {
                self->vf0(0, 1);
            }
        }
        self->field_218 = a3;
        break;
    case 0x4000000:
    case 0x8000000:
        if (a2) {
            self->field_1e8 = 0;
            if (a1 == 0x4000000) {
                self->vf19(1);
            }
        }
        self->field_21c = a3;
        break;
    }
    self->field_16c |= 0x200;
}
