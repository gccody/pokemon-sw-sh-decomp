// Scope: common
#include <types.h>
struct Unk_7d9130_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x1f8];
    u16 field_258;
    u16 field_25a;
    u16 field_25c;
    u16 field_25e;
    u16 field_260;
    u8 _262[0x44];
    u8 field_2a6;
};
PKMN_OFFSET_ASSERT(Unk_7d9130_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d9130_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_7d9130_Self, field_25a, 0x25a);
PKMN_OFFSET_ASSERT(Unk_7d9130_Self, field_25c, 0x25c);
PKMN_OFFSET_ASSERT(Unk_7d9130_Self, field_25e, 0x25e);
PKMN_OFFSET_ASSERT(Unk_7d9130_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_7d9130_Self, field_2a6, 0x2a6);
bool Unk_7c5910(void*, u8);
bool Unk_7cce80(void*, u8, u8);

// 0x71007d9130
void Unk_7d9130(void* a0, void* a1, void* a2) {
    Unk_7d9130_Self* self = static_cast<Unk_7d9130_Self*>(a0);
    u32* p1 = static_cast<u32*>(a1);
    u32* p2 = static_cast<u32*>(a2);
    bool a = false;
    bool b = false;
    for (u8 i = 0; i < 5; ++i) {
        if (Unk_7c5910(self->field_58, i) && (&self->field_258)[i] == 0) {
            if (Unk_7cce80(self->field_58, self->field_2a6, i)) {
                b = true;
            } else {
                a = true;
            }
        }
    }
    *p1 = a && b ? 0xcc : b ? 0xce : 0xcd;
    *p2 = 1;
}
