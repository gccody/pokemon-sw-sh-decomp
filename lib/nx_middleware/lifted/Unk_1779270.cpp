// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1779270_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u16 field_38;
};
PKMN_OFFSET_ASSERT(Unk_1779270_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1779270_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1779270_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1779270_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1779270_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1779270_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1779270_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1779270_Self, field_38, 0x38);
struct Unk_1781520_Result {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0x13];
    u16 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_1781520_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1781520_Result, field_4c, 0x4c);
struct Unk_177d3b0_Self {
    u64 _0[0x2];
    void* field_10;
    u32 field_18;
    u8 _1c[0x13];
    u8 field_2f;
    u8 field_30;
    u8 _31[0x1];
    u16 field_32;
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_177d3b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177d3b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_177d3b0_Self, field_2f, 0x2f);
PKMN_OFFSET_ASSERT(Unk_177d3b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_177d3b0_Self, field_32, 0x32);
PKMN_OFFSET_ASSERT(Unk_177d3b0_Self, field_34, 0x34);
struct Unk_1782290_Self {
    u64 _0[0x4];
    void* field_20;
    Unk_1782290_Self* field_28;
    u8 _30[0x8];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_1782290_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1782290_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1782290_Self, field_38, 0x38);
Unk_1781520_Result* Unk_1781520(void*, u32, u32, u16);
bool Unk_1780a10(void*, u32, u16);
u16 Unk_1780c10(void*, u32, u32, u16);
void Unk_1782290(void*);

// 0x7101779270
void Unk_1779270(void* a0) {
    Unk_1779270_Self* self = static_cast<Unk_1779270_Self*>(a0);
    self->field_8 = 0x3f80000000000000;
    self->field_0 = static_cast<u64>(-1);
    self->field_38 = -256;
    self->field_10 = 0x3f800000;
    self->field_28 = 0;
    self->field_30 = 0;
    self->field_18 = 0;
    self->field_20 = 0;
}

// 0x710177d3b0
u16 Unk_177d3b0(void* a0, u32 a1) {
    Unk_177d3b0_Self* self = static_cast<Unk_177d3b0_Self*>(a0);
    u32 v0 = self->field_30 != 0 && a1 == 0x2011 ? 0x2d : a1;
    Unk_1781520_Result* r0 = Unk_1781520(self->field_10, v0, self->field_18, self->field_32);
    Unk_1781520_Result* p0;
    if (r0 == nullptr || (r0->field_38 & 0x42) != 0) {
        u8 v1 = self->field_2f;
        if (v1 != 2 && Unk_1780a10(self->field_10, v0, self->field_32)) {
            return Unk_1780c10(self->field_10, v0, self->field_18, self->field_32);
        }
        Unk_1781520_Result* r1 = Unk_1781520(self->field_10, self->field_34, self->field_18, self->field_32);
        p0 = r1;
    } else {
        p0 = r0;
    }
    return p0->field_4c;
}

// 0x7101782290
void Unk_1782290(void* a0) {
    Unk_1782290_Self* self = static_cast<Unk_1782290_Self*>(a0);
    Unk_1782290_Self* p0 = self;
    do {
        u8 v0 = p0->field_38;
        u32 v1 = (v0 & 5) != 0;
        s32 v2 = ((v0 & 5) != 0) << 4;
        p0->field_38 = v0 & 0x60 & -17 | v2;
        void* p1 = p0->field_20;
        if (p1 != nullptr) {
            Unk_1782290(p1);
        }
        Unk_1782290_Self* p2 = p0->field_28;
        p0 = p2;
    } while (p0 != nullptr);
}
