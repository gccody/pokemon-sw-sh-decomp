// Scope: common
#include <types.h>
struct Unk_1354430_Self {
    u32 _0[0x15b];
    u8 field_56c;
};
PKMN_OFFSET_ASSERT(Unk_1354430_Self, field_56c, 0x56c);
bool Unk_1353c70(u64, u32, u32, u32);

// 0x7101354430
bool Unk_1354430(void* a0, u32 a1, u32 a2) {
    Unk_1354430_Self* self = static_cast<Unk_1354430_Self*>(a0);
    for (u32 i = 0; i < 6; ++i) {
        if (Unk_1353c70(reinterpret_cast<u64>(self), a1, a2, i) && (self->field_56c & (1 << i)))
            return true;
    }
    return false;
}
