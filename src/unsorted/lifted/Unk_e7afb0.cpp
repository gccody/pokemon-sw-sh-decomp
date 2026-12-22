// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23994d8 {
    ~Unk_23994d8();
    u8 _0[0x300];
    u64 field_300;
    u64 field_308;
    u64 field_310;
    u64 field_318;
    u8 field_320[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_320, 0x320);
struct Unk_23f4118_0 {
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
struct Unk_23f4118_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23f4118_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_23f4118 : Unk_23f4118_0, Unk_23f4118_48, Unk_23f4118_58 {
    void vf0();
    Unk_23f4118() {}
};

// 0x7100e7afb0
void Unk_e7afb0(void* a0) {
    Unk_23994d8* self = reinterpret_cast<Unk_23994d8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23f4118;
    u64 v0 = self->field_308;
    if (v0 != 0) {
        self->field_318 = 0;
        self->field_310 = 0;
        self->field_308 = 0;
        self->field_300 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_320);
    }
    self->~Unk_23994d8();
}
