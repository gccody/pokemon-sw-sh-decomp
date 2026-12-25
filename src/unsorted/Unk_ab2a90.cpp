// Scope: common
#include <types.h>

void Unk_14ab040(u64, const u64&, bool);

struct Unk_ab2a90_Part {
    u8 _0[0x78];
};

struct Unk_ab2a90_Self {
    u8 _0[0x58];
    u64 field_58;
    u8 _60[0x8];
    Unk_ab2a90_Part field_68[96];
    u8 field_2d68[90];
    u8 field_2dc2[90];
};
PKMN_OFFSET_ASSERT(Unk_ab2a90_Self, field_2d68, 0x2d68);

// 0x7100ab2a90
void Unk_ab2a90(Unk_ab2a90_Self* self, u32 a1, u32 a2, bool a3) {
    u8 at;
    switch (a1) {
        case 0:
            at = self->field_2d68[a2];
            break;
        case 1:
            at = self->field_2dc2[a2];
            break;
        default:
            return;
    }
    Unk_14ab040(self->field_58, reinterpret_cast<const u64&>(self->field_68[at]), a3);
}
