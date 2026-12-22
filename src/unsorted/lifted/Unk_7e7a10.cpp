// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_7e7a10_S2;
struct Unk_7e7a10_S3;
struct Unk_7dfde0;
struct Unk_7e7a10_S1;
struct Unk_7e7a10_S0 {
    u8 _0[0x5e8];
    Unk_7e7a10_S2* field_5e8;
    Unk_7e7a10_S3* field_5f0;
    u64 field_5f8;
    u64 field_600;
    Unk_7dfde0* field_608;
    Unk_7e7a10_S1* field_610;
    u64 field_618;
    u64 field_620;
};
PKMN_OFFSET_ASSERT(Unk_7e7a10_S0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7e7a10_S0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7e7a10_S0, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_7e7a10_S0, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_7e7a10_S0, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_7e7a10_S0, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_7e7a10_S0, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_7e7a10_S0, field_620, 0x620);
struct Unk_7dfde0 {
    ~Unk_7dfde0();
};
struct Unk_7e7a10_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7e7a10_S2 {
    virtual void vf0();
};
struct Unk_7e7a10_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_23ac230_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23ac230_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23ac230 : Unk_23ac230_0, Unk_23ac230_48 {
    void vf0();
    Unk_23ac230() {}
};

// 0x71007e7a10
void Unk_7e7a10(void* a0) {
    Unk_7e7a10_S0* self = reinterpret_cast<Unk_7e7a10_S0*>(static_cast<u8*>(a0) - 0x48);
    Unk_7dfde0* p0 = self->field_608;
    new (self) Unk_23ac230;
    self->field_608 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_7dfde0();
        self->field_610->vf3(p0, self->field_618, self->field_620);
    }
    Unk_7e7a10_S2* p1 = self->field_5e8;
    self->field_5e8 = nullptr;
    if (p1 == nullptr) {
        return;
    }
    p1->vf0();
    self->field_5f0->vf3(p1, self->field_5f8, self->field_600);
}
