// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_63a930_Self_600_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_63a930_Self_600;
struct Unk_63a930_Self {
    u8 _0[0x600];
    Unk_63a930_Self_600* field_600;
    u8 _608[0xf8];
    u8 field_700[0x8];
};
PKMN_OFFSET_ASSERT(Unk_63a930_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_63a930_Self, field_700, 0x700);
struct Unk_63a930_Self_600 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63a930_Self_600, field_48, 0x48);
Unk_63a930_Self_600** Unk_63bf20(void*, void*);

// 0x710063a930
Unk_63a930_Self_600* Unk_63a930(void* a0, void* a1) {
    Unk_63a930_Self* self = static_cast<Unk_63a930_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 l0;
    l0 = *p1_;
    Unk_63a930_Self_600* p0 = *Unk_63bf20(self->field_700, &l0);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_63a930_Self_600_48*>(&p0->field_48)->vf2();
    }
    Unk_63a930_Self_600* p1 = self->field_600;
    self->field_600 = p0;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_63a930_Self_600_48*>(&p1->field_48)->vf3();
        return reinterpret_cast<Unk_63a930_Self_600*>(r0);
    }
    return p1;
}
