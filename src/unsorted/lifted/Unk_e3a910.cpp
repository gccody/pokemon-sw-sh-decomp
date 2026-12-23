// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba560_Data_0 {
    u64 _0[0x19];
    void* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_c8, 0xc8);
struct Unk_e3a910_Self {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e3a910_Self, field_80, 0x80);
u64 Unk_101b9e0(void*, void*, void*, u64);
void Unk_e3a970(void*, u32);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x7100e3a910
bool Unk_e3a910(void* a0, void* a1, u64 a2) {
    Unk_e3a910_Self* self = static_cast<Unk_e3a910_Self*>(a0);
    u64 r0 = Unk_101b9e0(self->field_80, Unk_24ba560->field_c8, a1, a2);
    if (static_cast<bool>(static_cast<u8>(r0))) {
        Unk_e3a970(self, static_cast<u32>(r0 >> 0x20));
    }
    return static_cast<bool>(static_cast<u8>(r0));
}
