// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_8fac50_Self {
    u64 _0[0xdf];
    void* field_6f8;
};
PKMN_OFFSET_ASSERT(Unk_8fac50_Self, field_6f8, 0x6f8);
void Unk_8fc2f0(void*);
void Unk_8fc320(void*);

// 0x71008fac50
void Unk_8fac50(void* a0, u32 a1, bool a2) {
    Unk_8fac50_Self* self = static_cast<Unk_8fac50_Self*>(a0);
    u32 v0 = a1 == 1;
    u64 v1 = static_cast<u64>(a1 == 1);
    void* p0 = static_cast<Unk_Stride<0x200>*>(self->field_6f8) + v1;
    if (a2 & 1) {
        Unk_8fc2f0(p0);
        return;
    }
    Unk_8fc320(p0);
}
