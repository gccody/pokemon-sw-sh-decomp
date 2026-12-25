// Scope: common
#include <types.h>
struct Unk_382630_Self_78_70 {
    u8 _0[0x92];
    u16 field_92;
    u8 _94[0x2];
    u16 field_96;
};
PKMN_OFFSET_ASSERT(Unk_382630_Self_78_70, field_92, 0x92);
PKMN_OFFSET_ASSERT(Unk_382630_Self_78_70, field_96, 0x96);
struct Unk_382630_Self_80 {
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
    virtual void vf36(void*);
    virtual void vf37();
    virtual void vf38(u32);
};
struct Unk_382630_Local50 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u32 field_18;
    bool field_1c;
    bool field_1d;
    u8 _1e[2];
};
PKMN_OFFSET_ASSERT(Unk_382630_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_382630_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_382630_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_382630_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_382630_Local50, field_1c, 0x1c);
struct Unk_382630_Self_78;
struct Unk_382630_Self {
    u64 _0[0xf];
    Unk_382630_Self_78* field_78;
    Unk_382630_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_382630_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_382630_Self, field_80, 0x80);
struct Unk_382630_Self_78 {
    u64 _0[0xe];
    Unk_382630_Self_78_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_382630_Self_78, field_70, 0x70);

struct Unk_382630_Counts {
    s16 field_0;
    s16 field_2;
};

// 0x7100382630
void Unk_382630(void* a0, Unk_382630_Counts counts) {
    Unk_382630_Self* self = static_cast<Unk_382630_Self*>(a0);
    if (self->field_80 != nullptr) {
        Unk_382630_Self_80* p0 = self->field_80;
        for (u16 i = 0; i < counts.field_0; ++i)
            p0->vf38(1);
        Unk_382630_Local50 l0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        l0.field_10 = 0;
        l0.field_18 = 1;
        l0.field_1c = false;
        l0.field_1d = true;
        for (u16 i = 0; i < counts.field_2; ++i) {
            l0.field_1c = false;
            p0->vf36(&l0);
        }
    } else if (self->field_78 != nullptr) {
        self->field_78->field_70->field_96 -= static_cast<u16>(counts.field_0);
        self->field_78->field_70->field_92 -= static_cast<u16>(counts.field_2);
        Unk_382630(self->field_78, counts);
    }
}
