// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7fe1d0;
struct Unk_7c8750_Self_88;
struct Unk_7c8750_Self {
    u64 _0[0x11];
    Unk_7c8750_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
    u8 _154[0x49c];
    void* field_5f0;
    u8 _5f8[0x18];
    void* field_610;
};
PKMN_OFFSET_ASSERT(Unk_7c8750_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c8750_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7c8750_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7c8750_Self, field_610, 0x610);
struct Unk_7c8750_Self_88 {
    u8 _0[0x3a5];
    u8 field_3a5;
};
PKMN_OFFSET_ASSERT(Unk_7c8750_Self_88, field_3a5, 0x3a5);
bool Unk_7faf80(u32, u8, u32);
void Unk_7c7ca0(Unk_7c2d80_Main*, Unk_7fe1d0*, u8, bool);

// 0x71007c8750
bool Unk_7c8750(void* a0, void* a1) {
    Unk_7c8750_Self* self = static_cast<Unk_7c8750_Self*>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    s32 v0 = *p1_;
    s32 v5;
    if (v0 <= 9) {
        s32 v1 = v0;
        s32 v6;
        do {
            u8 v2 = v1 / 2;
            if (Unk_7faf80(self->field_150, self->field_88->field_3a5, v2)) {
                if (!(v1 & 1)) {
                    void* p0 = self->field_5f0;
                    Unk_7c7ca0(reinterpret_cast<Unk_7c2d80_Main*>(self),
                               static_cast<Unk_7fe1d0*>(p0), v2, false);
                    s32 v4 = *p1_ + 1;
                    *p1_ = v4;
                    v5 = v4;
                    break;
                } else {
                    void* p2 = self->field_610;
                    Unk_7c7ca0(reinterpret_cast<Unk_7c2d80_Main*>(self),
                               static_cast<Unk_7fe1d0*>(p2), v2, true);
                    s32 v4 = *p1_ + 1;
                    *p1_ = v4;
                    v5 = v4;
                    break;
                }
            }
            v6 = *p1_;
            s32 v7 = v6 + 1;
            *p1_ = v7;
            v5 = v7;
            v1 = v7;
        } while (v6 < 9);
    } else {
        v5 = v0;
    }
    return v5 > 9;
}
