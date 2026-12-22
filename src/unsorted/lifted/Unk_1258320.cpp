// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1258320_S2;
struct Unk_1258320_S0;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u64 _0[0xbe];
    u8 field_5f0[0x3d0];
    Unk_1258320_S2* field_9c0;
    Unk_1258320_S0* field_9c8;
    u8 _9d0[0x20];
    u8 field_9f0[0x3d0];
    u8 field_dc0[0x3d0];
    u8 field_1190[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_9c8, 0x9c8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_9f0, 0x9f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_dc0, 0xdc0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_1190, 0x1190);
struct Unk_1258320_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1258320_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1258320_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1258320_S0, field_48, 0x48);
struct Unk_1258320_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1258320_S2, field_48, 0x48);
struct Unk_2427748_0 {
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
    u8 _8[0x40];
};
struct Unk_2427748_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2427748_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2427748 : Unk_2427748_0, Unk_2427748_48, Unk_2427748_50 {
    void vf0();
    Unk_2427748() {}
};
void Unk_12683d0(void*);
void Unk_1268710(void*);

// 0x7101258320
void Unk_1258320(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2427748;
    Unk_12683d0(self->field_1190);
    Unk_12683d0(self->field_dc0);
    Unk_12683d0(self->field_9f0);
    Unk_1258320_S0* p0 = self->field_9c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1258320_S1*>(&p0->field_48)->vf3();
        self->field_9c8 = nullptr;
    }
    Unk_1258320_S2* p1 = self->field_9c0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1258320_S3*>(&p1->field_48)->vf3();
        self->field_9c0 = nullptr;
    }
    Unk_1268710(self->field_5f0);
    self->~Unk_23f4660();
}
