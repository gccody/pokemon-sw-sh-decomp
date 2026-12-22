// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_69f990_S1;
struct Unk_69f990_S0;
struct Unk_23994d8 {
    ~Unk_23994d8();
    u8 _0[0x300];
    Unk_69f990_S1* field_300;
    u8 _308[0x48];
    u64 field_350;
    Unk_69f990_S0* field_358;
    u64 field_360;
    u64 field_368;
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_368, 0x368);
struct Unk_69f990_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_69f990_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_69f990_S1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69f990_S1, field_48, 0x48);
struct Unk_23a2430_0 {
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
    u8 _8[0x40];
};
struct Unk_23a2430_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23a2430_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_23a2430 : Unk_23a2430_0, Unk_23a2430_48, Unk_23a2430_58 {
    void vf0();
    Unk_23a2430() {}
};

// 0x710069f990
void Unk_69f990(void* a0) {
    Unk_23994d8* self = reinterpret_cast<Unk_23994d8*>(static_cast<u8*>(a0) - 0x58);
    new (self) Unk_23a2430;
    u64 v0 = self->field_350;
    self->field_350 = 0;
    if (v0 != 0) {
        self->field_358->vf3(v0, self->field_360, self->field_368);
    }
    Unk_69f990_S1* p0 = self->field_300;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_69f990_S2*>(&p0->field_48)->vf3();
        self->field_300 = nullptr;
    }
    self->~Unk_23994d8();
}
