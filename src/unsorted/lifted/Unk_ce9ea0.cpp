// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ce9ea0_Self_390_a0 {
    u8 _0[0xd8];
    bool field_d8;
};
PKMN_OFFSET_ASSERT(Unk_ce9ea0_Self_390_a0, field_d8, 0xd8);
struct Unk_ce9ea0_Self_390 {
    u8 _0[0xa0];
    Unk_ce9ea0_Self_390_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_ce9ea0_Self_390, field_a0, 0xa0);
struct Unk_ce9ea0_Self {
    u8 _0[0x390];
    Unk_ce9ea0_Self_390* field_390;
};
PKMN_OFFSET_ASSERT(Unk_ce9ea0_Self, field_390, 0x390);
struct Unk_ce9ec0_Self_390_a0 {
    u8 _0[0xd8];
    u8 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_ce9ec0_Self_390_a0, field_d8, 0xd8);
struct Unk_ce9ec0_Self_390 {
    u8 _0[0xa0];
    Unk_ce9ec0_Self_390_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_ce9ec0_Self_390, field_a0, 0xa0);
struct Unk_ce9ec0_Self {
    u8 _0[0x390];
    Unk_ce9ec0_Self_390* field_390;
};
PKMN_OFFSET_ASSERT(Unk_ce9ec0_Self, field_390, 0x390);
struct Unk_cea260_Self_0 {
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
    virtual bool vf31();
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
    virtual void vf48();
    virtual bool vf49();
};
void Unk_c88f00(void*);
void Unk_ce8e50(void*);
void Unk_ce9160(void*);
class Unk_23e4008;
void Unk_ce89c0(Unk_23e4008*);
void Unk_c88f10(void*);

// 0x7100ce9ea0
void Unk_ce9ea0(void* a0, u32 a1) {
    Unk_ce9ea0_Self* self = static_cast<Unk_ce9ea0_Self*>(a0);
    self->field_390->field_a0->field_d8 = (a1 & 1) != 0;
}

// 0x7100ce9ec0
u8 Unk_ce9ec0(void* a0) {
    Unk_ce9ec0_Self* self = static_cast<Unk_ce9ec0_Self*>(a0);
    u8 v0 = self->field_390->field_a0->field_d8;
    return v0;
}

// 0x7100cea260
void Unk_cea260(void* a0) {
    Unk_cea260_Self_0** self = static_cast<Unk_cea260_Self_0**>(a0);
    Unk_cea260_Self_0* p0 = *self;
    if (!p0->vf49()) {
        return;
    }
    Unk_c88f00(p0);
    if (!p0->vf31()) {
        Unk_ce8e50(p0);
    }
    Unk_ce9160(p0);
    Unk_ce89c0(reinterpret_cast<Unk_23e4008*>(p0));
    Unk_c88f10(p0);
}
