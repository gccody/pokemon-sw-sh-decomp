// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c662f0_Self {
    u64 _0[0xf];
    void* field_78;
    u32 field_80;
    u8 field_84;
    bool field_85;
    u8 _86[0xa];
    u64 field_90;
    u8 _98[0x18];
    u8 field_b0[0x60];
    u8 field_110[0x10];
    u8 field_120[0x10];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c662f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c662f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c662f0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_c662f0_Self, field_85, 0x85);
PKMN_OFFSET_ASSERT(Unk_c662f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c662f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c662f0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_c662f0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_c662f0_Self, field_130, 0x130);
void Unk_5c8dd0(void*, void*, void*, u32, void*);

// 0x7100c662f0
void Unk_c662f0(void* a0) {
    Unk_c662f0_Self* self = static_cast<Unk_c662f0_Self*>(a0);
    void* l0;
label0:;
    self->field_85 = false;
    if (self->field_84 != 0) {
    label1:;
        l0 = self->field_110;
        if (reinterpret_cast<bool (*)(void*, void*)>(self->field_90)(self->field_b0, &l0)) {
        label2:;
            Unk_5c8dd0(self->field_78, self->field_110, self->field_120, self->field_80,
                       self->field_130);
            self->field_85 = true;
        label3:;
            return;
        }
    label4:;
        return;
    }
label5:;
}
