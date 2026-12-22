// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17809c0_S0 {
    u64 _0[0x311];
    u8 field_1888;
};
PKMN_OFFSET_ASSERT(Unk_17809c0_S0, field_1888, 0x1888);
struct Unk_17809c0_Self {
    u64 _0[0x380];
    void* field_1c00;
};
PKMN_OFFSET_ASSERT(Unk_17809c0_Self, field_1c00, 0x1c00);

// 0x71017809c0
bool Unk_17809c0(void* a0, u16 a1) {
    Unk_17809c0_Self* self = static_cast<Unk_17809c0_Self*>(a0);
    u8 v0 = reinterpret_cast<Unk_17809c0_S0*>(reinterpret_cast<u8*>(self) + static_cast<u64>(a1))->field_1888;
    void* p0 = reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x18a8)[a1];
    void* p1 = self->field_1c00;
    u32 v1 = 0;
    while (v1 < v0) {
        if (static_cast<u8*>(p1)[static_cast<u8*>(p0)[v1]] != 0) {
            return true;
        }
        v1 = v1 + 1;
    }
    return false;
}
