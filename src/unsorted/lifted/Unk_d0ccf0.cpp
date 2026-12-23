// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_23e7a38;
struct Unk_d0ccf0_Self_70 {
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
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(void*, f32);
    virtual u32 vf49(void*, u32);
    virtual void vf50(void*, u32);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62(u32);
    u8 _8[0xa8];
    u64 field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_d0ccf0_Self_70, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d0ccf0_Self_70, field_b8, 0xb8);
struct Unk_d0ccf0_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0x5];
    Unk_d0ccf0_Self_70* field_70;
    u32 field_78;
    f32 field_7c;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_d0ccf0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d0ccf0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d0ccf0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d0ccf0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d0ccf0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_d0ccf0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d0ccf0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d0ccf0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d0ccf0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d0ccf0_Self, field_a0, 0xa0);
struct Unk_d0ccf0_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d0ccf0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0ccf0_Arg1, field_8, 0x8);
extern u8 Unk_27dca68;
extern u8 Unk_27d9bd0;
extern u8 Unk_27d9c70;

// 0x7100d0ccf0
void Unk_d0ccf0(Unk_23e7a38* a0, const float32x4_t& a1, f32 a2) {
    Unk_d0ccf0_Self* self = reinterpret_cast<Unk_d0ccf0_Self*>(a0);
    if (self->field_70->vf49(&Unk_27dca68, 0) == 3) {
        Unk_d0ccf0_Self_70* p0 = self->field_70;
        self->field_7c = a2;
        self->field_88 = p0->field_b8;
        self->field_80 = p0->field_b0;
        u64 v0 = reinterpret_cast<Unk_d0ccf0_Arg1*>(const_cast<float32x4_t*>(&a1))->field_0;
        u64 v1 = reinterpret_cast<Unk_d0ccf0_Arg1*>(const_cast<float32x4_t*>(&a1))->field_8;
        self->field_90 = v0;
        self->field_98 = v1;
        p0->vf48(&Unk_27d9bd0, a2);
        p0->vf50(&Unk_27d9c70, 0);
        p0->vf62(1);
        self->field_78 = self->field_a0;
    }
    self->field_60 = 1;
    self->field_6a = false;
}
