// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e89e0;
struct Unk_7e8a00;
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_7cba10_Self_88 {
    u8 _0[0x3a5];
    u8 field_3a5;
    u8 _3a6[0x734];
    u8 field_ada;
    u8 field_adb;
};
PKMN_OFFSET_ASSERT(Unk_7cba10_Self_88, field_3a5, 0x3a5);
PKMN_OFFSET_ASSERT(Unk_7cba10_Self_88, field_ada, 0xada);
PKMN_OFFSET_ASSERT(Unk_7cba10_Self_88, field_adb, 0xadb);
struct Unk_7cba10_Self {
    u64 _0[0x11];
    Unk_7cba10_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_7cba10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7cba10_Self, field_150, 0x150);
u32 Unk_7e89e0_getField0(const Unk_7e89e0*);
u32 Unk_7f9ac0(u32, u8, u8);
u8 Unk_7e8a00_getField4(const Unk_7e8a00*);

// 0x71007cba10
void Unk_7cba10(void* a0, void* a1) {
    Unk_7cba10_Self* self = static_cast<Unk_7cba10_Self*>(a0);
    if (self->field_88->field_ada != 6) {
        return;
    }
    u32 r0 = Unk_7e89e0_getField0(static_cast<const Unk_7e89e0*>(a1));
    u32 v0 = Unk_Flag<0, 0xff>(r0);
    u32 r1 = Unk_7f9ac0(self->field_150, self->field_88->field_3a5, static_cast<u8>(r0));
    u32 v1 = static_cast<u8>(r1);
    u32 v8;
    if (v0 != 0 && v1 != 5) {
        u32 v2 = 0;
        u64 v3 = r0;
        u32 v6;
        do {
            u32 v4 = self->field_150;
            u16 v5 = v3 - 1;
            v6 = static_cast<u8>(v5);
            u32 v7 =
                Unk_7f9ac0(v4, self->field_88->field_3a5, static_cast<u8>(v5)) == v1 ? v2 + 1 : v2;
            v2 = v7;
            v3 = v5;
        } while (v6 != 0);
        v8 = v2;
    } else {
        v8 = 0;
    }
    Unk_Get(self->field_88)->field_ada = v8;
    self->field_88->field_adb = Unk_7e8a00_getField4(static_cast<const Unk_7e8a00*>(a1));
}
