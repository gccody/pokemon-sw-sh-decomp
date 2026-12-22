// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5d8470_Self_50;
struct Unk_5d8470_Self {
    u8 _0[0x50];
    Unk_5d8470_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_5d8470_Self, field_50, 0x50);
struct Unk_5d8470_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_5d8470_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5d8470_Self_50, field_48, 0x48);
struct Unk_2399a38_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_2399a38_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_2399a38 : Unk_2399a38_0, Unk_2399a38_48 {
    void vf0();
    Unk_2399a38() {}
};

// 0x71005d8470
Unk_5d8470_Self_50* Unk_5d8470(void* a0) {
    Unk_5d8470_Self* self = static_cast<Unk_5d8470_Self*>(a0);
    new (self) Unk_2399a38;
    Unk_5d8470_Self_50* p0 = self->field_50;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_5d8470_Self_50_48*>(&p0->field_48)->vf3();
        self->field_50 = nullptr;
        return reinterpret_cast<Unk_5d8470_Self_50*>(r0);
    }
    return p0;
}
