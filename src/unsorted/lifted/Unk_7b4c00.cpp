// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7b4c00_Self_5e8;
struct Unk_7b4c00_Self {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x120];
    Unk_7b4c00_Self_5e8* field_5e8;
    u8 _5f0[0x28];
    u32 field_618;
};
PKMN_OFFSET_ASSERT(Unk_7b4c00_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_7b4c00_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7b4c00_Self, field_618, 0x618);
struct Unk_7b4c00_Self_5e8 {
    u8 _0[0x82];
    u8 field_82;
};
PKMN_OFFSET_ASSERT(Unk_7b4c00_Self_5e8, field_82, 0x82);
void Unk_1500c40(u64);

// 0x71007b4c00
void Unk_7b4c00(void* a0, u64 a1, u64 a2) {
    Unk_7b4c00_Self* self = static_cast<Unk_7b4c00_Self*>(a0);
    u64 v0 = self->field_4c0;
    if (v0 != 0) {
        Unk_1500c40(v0);
    }
    if (self->field_5e8->field_82 == 0) {
        return;
    }
    u64 v1;
    if (static_cast<s64>(a2) <= 0x7293d2e370c42fd6) {
        switch (a2) {
            default: {
                v1 = 0x7293d1e370c42e24;
                if (a2 != v1) {
                    return;
                }
                self->field_618 = 0;
                return;
            }
            case 0x7293cde370c42758:
                self->field_618 = 0;
                return;
            case 0xe25c5ff1724c3346:
                self->field_618 = 1;
                return;
        }
    }
    switch (a2) {
        default: {
            v1 = 0x7293d3e370c4318a;
            if (a2 != v1) {
                return;
            }
            self->field_618 = 0;
            return;
        }
        case 0x7293d2e370c42fd7:
        case 0x7293d4e370c4333d:
            self->field_618 = 0;
            return;
    }
}
