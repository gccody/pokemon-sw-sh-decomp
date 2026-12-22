// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f824b0_S2;
struct Unk_f824b0_S0;
struct Unk_f824b0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f824b0_S0, field_48, 0x48);
struct Unk_f824b0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f824b0_S2, field_48, 0x48);
struct Unk_f855b0_S0;
struct Unk_24006c0 {
    ~Unk_24006c0();
    u8 _0[0x2b0];
    Unk_f855b0_S0* field_2b0;
    u8 _2b8[0x148];
    u64 field_400;
    u64 field_408;
    u64 field_410;
    u64 field_418;
    u8 field_420[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24006c0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_24006c0, field_420, 0x420);
struct Unk_f855b0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f855b0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f855b0_S0, field_48, 0x48);
struct Unk_2400d50_0 {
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
    u8 _8[0x40];
};
struct Unk_2400d50_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2400d50_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x248];
};
struct Unk_2400d50_2a0 {
    virtual void vf2a0_0();
};
struct Unk_2400d50 : Unk_2400d50_0, Unk_2400d50_48, Unk_2400d50_50, Unk_2400d50_2a0 {
    void vf0();
    Unk_2400d50() {}
};
struct Unk_f86150_Self_0 {
    u8 _0[0x2a8];
    u8 field_2a8;
    u8 _2a9[0x3];
    u32 field_2ac;
    u8 _2b0[0x8];
    u32 field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_f86150_Self_0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_f86150_Self_0, field_2ac, 0x2ac);
PKMN_OFFSET_ASSERT(Unk_f86150_Self_0, field_2b8, 0x2b8);
Unk_f86150_Self_0* Unk_f7dbe0(void*, u32);

// 0x7100f855b0
void Unk_f855b0(void* a0) {
    Unk_24006c0* self = reinterpret_cast<Unk_24006c0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2400d50;
    u64 v0 = self->field_408;
    if (v0 != 0) {
        self->field_418 = 0;
        self->field_410 = 0;
        self->field_408 = 0;
        self->field_400 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_420);
    }
    Unk_f855b0_S0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f855b0_S1*>(&p0->field_48)->vf3();
        self->field_2b0 = nullptr;
    }
    self->~Unk_24006c0();
}

// 0x7100f86150
Unk_f86150_Self_0* Unk_f86150(void* a0) {
    Unk_f86150_Self_0** self = static_cast<Unk_f86150_Self_0**>(a0);
    Unk_f86150_Self_0* p0 = *self;
    if (p0->field_2b8 == 0x12) {
        p0->field_2ac = 0x13;
        p0->field_2a8 = 1;
        return p0;
    }
    return Unk_f7dbe0(p0, 0);
}
