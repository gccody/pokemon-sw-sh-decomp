// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d5e680_S0;
struct Unk_d5e680_S4;
struct Unk_d5e680_S2;
struct Unk_d5e680_S1 {
    u8 _0[0x58];
    Unk_d5e680_S0* field_58;
    u8 _60[0x28];
    Unk_d5e680_S4* field_88;
    u8 _90[0x230];
    Unk_d5e680_S2* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_d5e680_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d5e680_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d5e680_S1, field_2c0, 0x2c0);
struct Unk_d5e680_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d5e680_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d5e680_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d5e680_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5e680_S2, field_48, 0x48);
struct Unk_d5e680_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5e680_S4, field_48, 0x48);
struct Unk_d5e680_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5e680_S0, field_48, 0x48);
struct Unk_23ec308_0 {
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
    u8 _8[0x40];
};
struct Unk_23ec308_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23ec308_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23ec308 : Unk_23ec308_0, Unk_23ec308_48, Unk_23ec308_50 {
    void vf0();
    Unk_23ec308() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_23e8d60_0 {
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
    u8 _8[0x40];
};
struct Unk_23e8d60_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23e8d60_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23e8d60 : Unk_23e8d60_0, Unk_23e8d60_48, Unk_23e8d60_50 {
    void vf0();
    Unk_23e8d60() {}
};

// 0x7100d5e680
Unk_d5e680_S0* Unk_d5e680(void* a0) {
    Unk_d5e680_S1* self = reinterpret_cast<Unk_d5e680_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23ec308;
    Unk_d5e680_S2* p0 = self->field_2c0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d5e680_S3*>(&p0->field_48)->vf3();
        self->field_2c0 = nullptr;
    }
    Unk_d5e680_S4* p1 = self->field_88;
    new (self) Unk_23e8d60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d5e680_S5*>(&p1->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_d5e680_S0* p2 = self->field_58;
    new (self) Unk_239a418;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_d5e680_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_d5e680_S0*>(r0);
    }
    return p2;
}
