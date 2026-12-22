// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_768a10_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_768a10_Self, field_98, 0x98);
u32 Unk_771ff0(void*);
bool Unk_780940(s32, s32, u16*);
u64 Unk_774690(void*);

// 0x7100768a10
u64 Unk_768a10(void* a0, u16 a1) {
    Unk_768a10_Self* self = static_cast<Unk_768a10_Self*>(a0);
    u16 l0;
    if (Unk_780940(Unk_771ff0(self->field_98), a1, &l0)) {
        u16 v0 = l0;
        return v0;
    }
    return Unk_774690(self->field_98);
}
