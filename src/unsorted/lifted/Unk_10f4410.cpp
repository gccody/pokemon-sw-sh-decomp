// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10f4410_Self_0 {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10f4410_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10f4410_Self_0, field_80, 0x80);

// 0x71010f4410
void Unk_10f4410(void* a0) {
    Unk_10f4410_Self_0** self = static_cast<Unk_10f4410_Self_0**>(a0);
    Unk_10f4410_Self_0* p0 = *self;
    u32 l0;
    l0 = 0;
    reinterpret_cast<void (*)(void*, void*)>(p0->field_60)(p0->field_80, &l0);
}
