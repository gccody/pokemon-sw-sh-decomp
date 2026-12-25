// Scope: common
#include <types.h>

struct Unk_13534c0_Self {
    u8 _0[0x524];
    u16 field_524[6][6];
};
PKMN_OFFSET_ASSERT(Unk_13534c0_Self, field_524, 0x524);

// 0x71013534c0
void Unk_13534c0(void* a0, u32 a1, u32 a2) {
    Unk_13534c0_Self* self = static_cast<Unk_13534c0_Self*>(a0);
    if (a1 > 0x1f || a2 > 0x1f)
        return;
    const u32 second = a2 << 8;
    const u32 first = a1 << 8;
    for (auto& row : self->field_524) {
        for (u16& e : row) {
            const u32 high = e >> 8;
            if (high == a1)
                e = (e & 0xff) | second;
            else if (high == a2)
                e = (e & 0xff) | first;
        }
    }
}
