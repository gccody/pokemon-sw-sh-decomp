// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_358530_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2(u64, u32);
};
struct Unk_358530_Self {
    u32 _0[0x17];
    u32 field_5c;
    Unk_358530_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_358530_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_358530_Self, field_60, 0x60);

// 0x7100358530
u32 Unk_358530(void* a0, u64 a1, u32 a2) {
    Unk_358530_Self* self = static_cast<Unk_358530_Self*>(a0);
    Unk_358530_Self_60* p0 = self->field_60;
    if (p0 == nullptr) {
        return 2;
    }
    u32 r0 = p0->vf2(a1, a2);
    if (r0 == 1) {
        self->field_5c += a2;
        return r0;
    }
    return r0;
}
