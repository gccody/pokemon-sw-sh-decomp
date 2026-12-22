// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f0a0e0_S0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0x88];
    Unk_f0a0e0_S0* field_88;
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
struct Unk_13a4f20 {
    ~Unk_13a4f20();
};
struct Unk_f0a0e0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0a0e0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0a0e0_S0, field_48, 0x48);
struct Unk_23faa00_0 {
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
struct Unk_23faa00_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23faa00_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23faa00 : Unk_23faa00_0, Unk_23faa00_48, Unk_23faa00_50 {
    void vf0();
    Unk_23faa00() {}
};

// 0x7100f0a0e0
void Unk_f0a0e0(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23faa00;
    reinterpret_cast<Unk_13a4f20*>(self->field_90)->~Unk_13a4f20();
    Unk_f0a0e0_S0* p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f0a0e0_S1*>(&p0->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->~Unk_23f43c8();
}
