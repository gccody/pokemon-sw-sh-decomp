// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
struct Unk_fa9580_Self {
    u64 _0[0x7];
    u32 field_38;
    u8 _3c[0x254];
    u8 field_290;
};
PKMN_OFFSET_ASSERT(Unk_fa9580_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_fa9580_Self, field_290, 0x290);
void Unk_fa9370(void*, bool, bool, bool, u32, void*, void*, u64, u64);

// 0x7100fa9580
void Unk_fa9580(void* a0, u32 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    Unk_fa9580_Self* self = static_cast<Unk_fa9580_Self*>(a0);
    if (self->field_290 != 0) {
        return;
    }
    self->field_38 = 0;
    Unk_fa9370(self, true, true, false, a1, reinterpret_cast<void*>(a2),
               reinterpret_cast<void*>(a3), a4, a5);
}
