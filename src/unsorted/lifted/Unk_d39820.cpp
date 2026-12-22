// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d39820_Self_58;
struct Unk_d39820_Self_f8;
struct Unk_d39820_Self {
    u64 _0[0xb];
    Unk_d39820_Self_58* field_58;
    u8 _60[0x98];
    Unk_d39820_Self_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_d39820_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d39820_Self, field_f8, 0xf8);
struct Unk_d39820_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d39820_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d39820_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d39820_Self_f8, field_48, 0x48);
struct Unk_d39820_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d39820_Self_58, field_48, 0x48);
struct Unk_23e9938_0 {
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
    u8 _8[0x40];
};
struct Unk_23e9938_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23e9938 : Unk_23e9938_0, Unk_23e9938_48 {
    void vf0();
    Unk_23e9938() {}
};
struct Unk_23e99f0_0 {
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
    u8 _8[0x40];
};
struct Unk_23e99f0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23e99f0 : Unk_23e99f0_0, Unk_23e99f0_48 {
    void vf0();
    Unk_23e99f0() {}
};
struct Unk_d39910_S3;
struct Unk_d39910_S1;
struct Unk_d39910_S0 {
    u64 _0[0xb];
    Unk_d39910_S3* field_58;
    u8 _60[0x98];
    Unk_d39910_S1* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_d39910_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d39910_S0, field_f8, 0xf8);
struct Unk_d39910_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d39910_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d39910_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d39910_S1, field_48, 0x48);
struct Unk_d39910_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d39910_S3, field_48, 0x48);
struct Unk_d39990_S3;
struct Unk_d39990_S1;
struct Unk_d39990_S0 {
    u64 _0[0xb];
    Unk_d39990_S3* field_58;
    u8 _60[0x98];
    Unk_d39990_S1* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_d39990_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d39990_S0, field_f8, 0xf8);
struct Unk_d39990_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d39990_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d39990_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d39990_S1, field_48, 0x48);
struct Unk_d39990_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d39990_S3, field_48, 0x48);

// 0x7100d39820
u64 Unk_d39820(void* a0) {
    Unk_d39820_Self* self = static_cast<Unk_d39820_Self*>(a0);
    new (self) Unk_23e9938;
    Unk_d39820_Self_f8* p0 = self->field_f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d39820_Self_f8_48*>(&p0->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    new (self) Unk_23e99f0;
    Unk_d39820_Self_58* p1 = self->field_58;
    if (p1 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_d39820_Self_58_48*>(&p1->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x7100d39910
u64 Unk_d39910(void* a0) {
    Unk_d39910_S0* self = reinterpret_cast<Unk_d39910_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23e9938;
    Unk_d39910_S1* p0 = self->field_f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d39910_S2*>(&p0->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    new (self) Unk_23e99f0;
    Unk_d39910_S3* p1 = self->field_58;
    if (p1 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_d39910_S4*>(&p1->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x7100d39990
u64 Unk_d39990(void* a0) {
    Unk_d39990_S0* self = reinterpret_cast<Unk_d39990_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23e9938;
    Unk_d39990_S1* p0 = self->field_f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d39990_S2*>(&p0->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    new (self) Unk_23e99f0;
    Unk_d39990_S3* p1 = self->field_58;
    if (p1 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_d39990_S4*>(&p1->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}
