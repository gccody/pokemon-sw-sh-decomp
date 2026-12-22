// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_cb5b10_Self_50;
struct Unk_cb5b10_Self_58;
struct Unk_cb5b10_Self {
    u64 _0[0xa];
    Unk_cb5b10_Self_50* field_50;
    Unk_cb5b10_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_cb5b10_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_cb5b10_Self, field_58, 0x58);
struct Unk_cb5b10_Self_50_68;
struct Unk_cb5b10_Self_50 {
    u64 _0[0xd];
    Unk_cb5b10_Self_50_68* field_68;
    u8 _70[0x220];
    u8 field_290;
};
PKMN_OFFSET_ASSERT(Unk_cb5b10_Self_50, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cb5b10_Self_50, field_290, 0x290);
struct Unk_cb5b10_Self_50_68 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_cb5b10_Self_50_68, field_170, 0x170);
struct Unk_cb5b10_Self_58_68;
struct Unk_cb5b10_Self_58 {
    u64 _0[0xd];
    Unk_cb5b10_Self_58_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_cb5b10_Self_58, field_68, 0x68);
struct Unk_cb5b10_Self_58_68 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_cb5b10_Self_58_68, field_170, 0x170);

// 0x7100cb5b10
bool Unk_cb5b10(void* a0) {
    Unk_cb5b10_Self* self = static_cast<Unk_cb5b10_Self*>(a0);
    Unk_cb5b10_Self_50* p0;
    Unk_cb5b10_Self_50_68* p1;
    Unk_cb5b10_Self_58* p2;
    Unk_cb5b10_Self_58_68* p3;
label0:;
    p0 = self->field_50;
    if (p0 != nullptr && p0->field_290 != 0) {
    label1:;
        p1 = p0->field_68;
        if (p1 == nullptr) {
        label2:;
            return false;
        }
    label3:;
        if (p1->field_170 == 0) {
        label4:;
            return false;
        }
    label5:;
        p2 = self->field_58;
        if (p2 != nullptr) {
        label6:;
            p3 = p2->field_68;
            if (p3 == nullptr) {
            label7:;
                return false;
            }
        label8:;
            if (p3->field_170 == 0) {
            label9:;
                return false;
            }
        }
    }
label10:;
    return true;
}
