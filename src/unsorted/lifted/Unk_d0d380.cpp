// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23e7a38;
struct Unk_d0d380_Self_70 {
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
    virtual u64 vf49(void*, u32);
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(void*);
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62(u32);
    virtual void vf63();
};
struct Unk_d0d380_Local50_18;
struct Unk_d0d380_Local50 {
    u64 _0[0x1];
    u8* field_8;
    u8 _10[0x8];
    Unk_d0d380_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0d380_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0d380_Local50, field_18, 0x18);
struct Unk_d0d380_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d0d380_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0x5];
    Unk_d0d380_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_d0d380_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d0d380_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d0d380_Self, field_70, 0x70);
struct Unk_d0d380_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0d380_Local50_18, field_48, 0x48);
Unk_d0d380_Local50 Unk_d0b940(u64, u32);
extern u8 Unk_27dca68;
extern u8 Unk_27d9bd0;

// 0x7100d0d380
u64 Unk_d0d380(Unk_23e7a38* a0, s32 a1) {
    Unk_d0d380_Self* self = reinterpret_cast<Unk_d0d380_Self*>(a0);
    u64 r0 = self->field_70->vf49(&Unk_27dca68, 0);
    u32 v0;
    u64 v1;
    if (static_cast<u32>(r0) == 2) {
        v0 = a1 - 0x13;
    } else {
        u64 r1 = self->field_70->vf49(&Unk_27dca68, 0);
        if (static_cast<u32>(a1) > 0x12 || static_cast<u32>(r1) != 1) {
            v1 = r1;
            self->field_60 = 2;
            self->field_6a = false;
            return v1;
        }
        v0 = 0;
    }
    if (v0 > 0x13) {
        v1 = r0;
    } else {
        Unk_d0d380_Self_70* p0 = self->field_70;
        Unk_d0d380_Local50 l0 = Unk_d0b940(reinterpret_cast<u64>(p0), a1);
        if (*l0.field_8 != 0) {
            p0->vf63();
            p0->vf48(&Unk_27d9bd0, 0.0f);
            p0->vf62(0);
            p0->vf54(&l0);
            Unk_d0d380_Local50_18* p1 = l0.field_18;
            if (p1 != nullptr) {
                u64 r2 = reinterpret_cast<Unk_d0d380_Local50_18_48*>(&p1->field_48)->vf3();
                l0.field_18 = nullptr;
                v1 = r2;
            } else {
                v1 = 0;
            }
        } else {
            Unk_d0d380_Local50_18* p2 = l0.field_18;
            if (p2 != nullptr) {
                u64 r3 = reinterpret_cast<Unk_d0d380_Local50_18_48*>(&p2->field_48)->vf3();
                l0.field_18 = nullptr;
                v1 = r3;
            } else {
                v1 = 0;
            }
        }
    }
    self->field_60 = 2;
    self->field_6a = false;
    return v1;
}
