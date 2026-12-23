// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_a96b50_Self {
    u64 _0[0xda];
    void* field_6d0;
    u16 field_6d8;
    u16 field_6da;
    u8 _6dc[0x4];
    bool field_6e0;
    bool field_6e1;
    bool field_6e2;
};
PKMN_OFFSET_ASSERT(Unk_a96b50_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_a96b50_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_a96b50_Self, field_6da, 0x6da);
PKMN_OFFSET_ASSERT(Unk_a96b50_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_a96b50_Self, field_6e1, 0x6e1);
PKMN_OFFSET_ASSERT(Unk_a96b50_Self, field_6e2, 0x6e2);
struct Unk_a96b50_S0 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_a96b50_S0, field_0, 0x0);

// 0x7100a96b50
void Unk_a96b50(void* a0, void* a1, u32 a2, bool a3, bool a4, bool a5) {
    Unk_a96b50_Self* self = static_cast<Unk_a96b50_Self*>(a0);
    self->field_6e0 = a3;
    self->field_6e1 = a4;
    self->field_6e2 = a5;
    u32 v0 = static_cast<u16>(a2);
    self->field_6d0 = a1;
    self->field_6d8 = a2;
    self->field_6da = 0;
    if (!a2) {
        return;
    }
    u32 v1 = 0;
    for (u32 v2 = 0; v2 < v0; ++v2) {
        u32 v4;
        if (static_cast<Unk_a96b50_S0*>(a1)[v2].field_0 != 2) {
            u32 v3 = v1 + 1;
            self->field_6da = v3;
            v4 = v3;
        } else {
            v4 = v1;
        }
        v1 = v4;
    }
}
