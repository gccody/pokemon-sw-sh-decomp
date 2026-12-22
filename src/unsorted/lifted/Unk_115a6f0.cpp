// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_115a6e0;
struct Unk_115a6f0_Self {
    u8 _0[0x308];
    u64 field_308;
    u8 field_310;
};
PKMN_OFFSET_ASSERT(Unk_115a6f0_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_115a6f0_Self, field_310, 0x310);
u8 Unk_1061800_call(void*, u64);
extern void* Unk_27d1048;

// 0x710115a6f0
u8 Unk_115a6f0(const Unk_115a6e0* a0) {
    Unk_115a6f0_Self* self = reinterpret_cast<Unk_115a6f0_Self*>(const_cast<Unk_115a6e0*>(a0));
    u64 v0 = self->field_308;
    if (v0 != 0) {
        return Unk_1061800_call(Unk_27d1048, v0);
    }
    return self->field_310;
}
