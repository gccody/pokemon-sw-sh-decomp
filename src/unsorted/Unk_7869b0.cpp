// Scope: common
#include <types.h>
struct Unk_7869b0_Self_0 {
    u8 _0[0x15];
    u8 field_15;
    u8 _16[0x8];
    u8 field_1e;
    u8 _1f[0x4];
    u8 field_23;
};
PKMN_OFFSET_ASSERT(Unk_7869b0_Self_0, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_7869b0_Self_0, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_7869b0_Self_0, field_23, 0x23);
u32 Unk_7867e0(void*);

// 0x71007869b0
bool Unk_7869b0(void* a0) {
    Unk_7869b0_Self_0** self = static_cast<Unk_7869b0_Self_0**>(a0);
    u32 kind = Unk_7867e0(self);
    if (kind == 0x19 || kind == 0x1a) {
        return true;
    }
    if (kind == 0x1b) {
        Unk_7869b0_Self_0* p = *self;
        u8 v = 0;
        switch (p->field_15) {
            case 0:
            case 2:
                v = p->field_1e;
                break;
            case 1:
                v = p->field_23 & 1;
                break;
        }
        if (v != 0) {
            return true;
        }
    }
    return false;
}
