// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Block { u32 words[N / 4]; };
struct Unk_1784400_Local88 {
    u32 _0[0x5];
    u32 field_14;
    u32 field_18;
    u8 _1c[0x4c];
};
PKMN_OFFSET_ASSERT(Unk_1784400_Local88, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1784400_Local88, field_18, 0x18);
struct Unk_1784400_Self {
    u32 _0[0x5];
    u32 field_14;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1784400_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1784400_Self, field_18, 0x18);
f64 Unk_1784490(void*, u64, u64, u32, void*, u64);
void Unk_17792a0_update(void*);

// 0x7101784400
f64 Unk_1784400(void* a0, u64 a1, u64 a2, u32 a3, void* a4, u64 a5) {
    Unk_1784400_Self* self = static_cast<Unk_1784400_Self*>(a0);
    Unk_1784400_Local88 l0;
    *reinterpret_cast<Unk_Block<0x68>*>(&l0) = *reinterpret_cast<Unk_Block<0x68>*>(self);
    f64 r0 = Unk_1784490(&l0, a1, a2, a3, a4, a5);
    u32 v0 = l0.field_14;
    u32 v1 = l0.field_18;
    self->field_14 = v0;
    self->field_18 = v1;
    Unk_17792a0_update(&l0);
    return r0;
}
