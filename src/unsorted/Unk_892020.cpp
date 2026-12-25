// Scope: common
#include <types.h>
struct Unk_892490;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_892020_Self {
    u64 _0[0x14];
    void* field_a0;
    u8 _a8[0x58];
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_892020_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_892020_Self, field_100, 0x100);
u16 Unk_892490_getField8(const Unk_892490*);

// 0x7100892020
void* Unk_892020(void* a0) {
    Unk_892020_Self* self = static_cast<Unk_892020_Self*>(a0);
    u32 at = 0;
    u16 best = 0;
    for (u32 i = 0; i < self->field_100; ++i) {
        u16 n = Unk_892490_getField8(reinterpret_cast<const Unk_892490*>(
            static_cast<Unk_Stride<0x2728>*>(self->field_a0) + i));
        if (best != 0) {
            if (n == 0 || n < best) {
                continue;
            }
        }
        {
            at = i;
            best = n;
        }
    }
    if (best == 0) {
        return nullptr;
    }
    return static_cast<Unk_Stride<0x2728>*>(self->field_a0) + at;
}
