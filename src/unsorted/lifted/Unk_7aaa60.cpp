// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_7aaa60_Self {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    u8 _4c8[0x118];
    void* field_5e0;
    void* field_5e8;
    void* field_5f0;
    void* field_5f8;
    void* field_600;
    void* field_608;
    void* field_610;
    void* field_618;
    u8 _620[0x20];
    u32 field_640;
    u32 field_644;
};
PKMN_OFFSET_ASSERT(Unk_7aaa60_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_7aaa60_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_7aaa60_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_7aaa60_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7aaa60_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7aaa60_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_7aaa60_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_7aaa60_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_7aaa60_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_7aaa60_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_7aaa60_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7aaa60_Self, field_644, 0x644);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_1500c40(u64);
void Unk_14e1a00(void*, bool);

// 0x71007aaa60
void Unk_7aaa60(void* a0) {
    Unk_7aaa60_Self* self = static_cast<Unk_7aaa60_Self*>(a0);
    u64 l0;
    l0 = 0x23dab45e4fac5f6d;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 |= 1;
    u64 v0 = self->field_4c0;
    if (v0 != 0) {
        Unk_1500c40(v0);
    }
    u32 v1 = self->field_640;
    u32 v2 = self->field_644;
    u32 v3 = v1 == v2;
    u32 v4 = v1 == 1;
    u32 v5 = v1 != v2;
    u32 v6 = v1 != 1;
    Unk_14e1a00(self->field_5e0, v5);
    Unk_14e1a00(self->field_600, v3);
    Unk_14e1a00(self->field_5e8, v6);
    Unk_14e1a00(self->field_608, v4);
    Unk_14e1a00(self->field_5f8, v5);
    Unk_14e1a00(self->field_618, v3);
    Unk_14e1a00(self->field_5f0, v6);
    Unk_14e1a00(self->field_610, v4);
}
