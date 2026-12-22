// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f76970_Self_68;
struct Unk_f76970_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f7c130_Self_0 {
    u64 _0[0x54];
    u8 field_2a0;
    u8 _2a1[0x3];
    u32 field_2a4;
};
PKMN_OFFSET_ASSERT(Unk_f7c130_Self_0, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_f7c130_Self_0, field_2a4, 0x2a4);
void Unk_f7de70(void*);

// 0x7100f7c130
void Unk_f7c130(void* a0) {
    Unk_f7c130_Self_0** self = static_cast<Unk_f7c130_Self_0**>(a0);
    Unk_f7c130_Self_0* p0 = *self;
    Unk_f7de70(p0);
    p0->field_2a4 = 9;
    p0->field_2a0 = 1;
}
