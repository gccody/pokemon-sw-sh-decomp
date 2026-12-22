// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f350c0_S3;
struct Unk_f350c0_S1;
struct Unk_13a10f0;
struct Unk_f350c0_S0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0xf0];
    Unk_f350c0_S3* field_f0;
    Unk_f350c0_S1* field_f8;
    u8 _100[0x8];
    Unk_13a10f0* field_108;
    Unk_f350c0_S0* field_110;
    u64 field_118;
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_120, 0x120);
struct Unk_13a10f0 {
    ~Unk_13a10f0();
};
struct Unk_f350c0_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f350c0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f350c0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f350c0_S1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f350c0_S1, field_48, 0x48);
struct Unk_f350c0_S3 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f350c0_S3, field_48, 0x48);
struct Unk_23fc910_0 {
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
    u8 _8[0x40];
};
struct Unk_23fc910_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23fc910_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23fc910 : Unk_23fc910_0, Unk_23fc910_48, Unk_23fc910_50 {
    void vf0();
    Unk_23fc910() {}
};

// 0x7100f350c0
void Unk_f350c0(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23fc910;
    Unk_13a10f0* p0 = self->field_108;
    self->field_108 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_13a10f0();
        self->field_110->vf3(p0, self->field_118, self->field_120);
    }
    Unk_f350c0_S1* p1 = self->field_f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f350c0_S2*>(&p1->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    Unk_f350c0_S3* p2 = self->field_f0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f350c0_S4*>(&p2->field_48)->vf3();
        self->field_f0 = nullptr;
    }
    self->~Unk_23f43c8();
}
