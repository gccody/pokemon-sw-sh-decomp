// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_b287d0_S1;
struct Unk_b287d0_S0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u64 _0[0x13];
    Unk_b287d0_S1* field_98;
    u8 _a0[0x8];
    u8 field_a8;
    u8 _a9[0x857];
    u8 field_900;
    u8 _901[0x17];
    u64 field_918;
    Unk_b287d0_S0* field_920;
    u64 field_928;
    u64 field_930;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_918, 0x918);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_928, 0x928);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_930, 0x930);
struct Unk_b287d0_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_b287d0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b287d0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b287d0_S1, field_48, 0x48);
struct Unk_23ce4a0_0 {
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
struct Unk_23ce4a0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23ce4a0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23ce4a0 : Unk_23ce4a0_0, Unk_23ce4a0_48, Unk_23ce4a0_50 {
    void vf0();
    Unk_23ce4a0() {}
};

// 0x7100b287d0
void Unk_b287d0(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23ce4a0;
    u64 v0 = self->field_918;
    self->field_918 = 0;
    if (v0 != 0) {
        self->field_920->vf3(v0, self->field_928, self->field_930);
    }
    if (self->field_900 != 0) {
        self->field_900 = 0;
    }
    if (self->field_a8 != 0) {
        self->field_a8 = 0;
    }
    Unk_b287d0_S1* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b287d0_S2*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    self->~Unk_23f43c8();
}
