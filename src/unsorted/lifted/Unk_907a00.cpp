// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_907a00_Self {
    u8 _0[0x10];
    void* field_10;
    u8 _18[0x169];
    u8 field_181;
    u8 field_182;
};
PKMN_OFFSET_ASSERT(Unk_907a00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_907a00_Self, field_181, 0x181);
PKMN_OFFSET_ASSERT(Unk_907a00_Self, field_182, 0x182);
void Unk_e83430_call(const Unk_e83430*, void*);

// 0x7100907a00
void Unk_907a00(void* a0) {
    Unk_907a00_Self* self = static_cast<Unk_907a00_Self*>(a0);
    void* p0 = self->field_10;
    u64 l0;
    l0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) +
                                 (self->field_181 == 0 ? 0x138 : 0x140));
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    if (self->field_182 == 0) {
        return;
    }
    self->field_182 = 0;
}
