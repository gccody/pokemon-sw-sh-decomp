// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_69c460_Self_50;
struct Unk_69c460_Self {
    u8 _0[0x50];
    Unk_69c460_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_69c460_Self, field_50, 0x50);
struct Unk_69c460_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_69c460_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69c460_Self_50, field_48, 0x48);
struct Unk_23a21c8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23a21c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23a21c8 : Unk_23a21c8_0, Unk_23a21c8_48 {
    void vf0();
    Unk_23a21c8() {}
};

// 0x710069c460
Unk_69c460_Self_50* Unk_69c460(void* a0) {
    Unk_69c460_Self* self = static_cast<Unk_69c460_Self*>(a0);
    new (self) Unk_23a21c8;
    Unk_69c460_Self_50* p0 = self->field_50;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_69c460_Self_50_48*>(&p0->field_48)->vf3();
        self->field_50 = nullptr;
        return reinterpret_cast<Unk_69c460_Self_50*>(r0);
    }
    return p0;
}
