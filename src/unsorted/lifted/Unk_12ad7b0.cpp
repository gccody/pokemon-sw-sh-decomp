// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12ad7b0_Self_0 {
    u32 _0[0x6d];
    u32 field_1b4;
};
PKMN_OFFSET_ASSERT(Unk_12ad7b0_Self_0, field_1b4, 0x1b4);
void Unk_12a4980(void*);
extern const u32 Unk_1f300e8[] __attribute__((visibility("hidden")));

// 0x71012ad7b0
void Unk_12ad7b0(void* a0, void* a1) {
    Unk_12ad7b0_Self_0** self = static_cast<Unk_12ad7b0_Self_0**>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    s32 v0 = *p1_;
    Unk_12ad7b0_Self_0* p0 = *self;
    if (!(static_cast<u32>(v0) < 3)) {
        Unk_12a4980(p0);
        p0->field_1b4 = 6;
        return;
    }
    p0->field_1b4 = Unk_1f300e8[v0];
}
