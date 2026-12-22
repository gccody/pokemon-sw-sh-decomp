// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_162f680_Self_10;
struct Unk_162f680_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    Unk_162f680_Self_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_162f680_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_162f680_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_162f680_Self, field_18, 0x18);
struct Unk_27f3770_Data_28_0_10 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0_10, field_18, 0x18);
struct Unk_162f680_Self_10 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_162f680_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_162f680_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_162f680_Self_10, field_28, 0x28);
struct Unk_27f3770_Data_28_0 {
    u64 _0[0x2];
    Unk_27f3770_Data_28_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0, field_10, 0x10);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
struct Unk_27f3770_Data {
    u64 _0[0x5];
    u8 field_28[0x78];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_162f680_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_162f680_S0, field_20, 0x20);
struct Unk_1633a40_Self_10;
struct Unk_1633a40_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    Unk_1633a40_Self_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1633a40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1633a40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1633a40_Self, field_18, 0x18);
struct Unk_1633a40_Self_10 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1633a40_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1633a40_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1633a40_Self_10, field_28, 0x28);
u32* Unk_6a5230(void*);
[[noreturn]] void Unk_15b8dc0(const char*, u32, u32, u32);
void Unk_15c5e40(void*, u32);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;

// 0x710162f680
void Unk_162f680(void* a0) {
    Unk_162f680_Self* self = static_cast<Unk_162f680_Self*>(a0);
    Unk_162f680_Self_10* p0 = self->field_10;
    u64 v0 = self->field_18;
    u32 v1;
    if (p0->field_18 - v0 <= 3) {
        self->field_8 = 1;
        v1 = 0;
    } else {
        u32 v2 = *reinterpret_cast<u32*>(static_cast<u8*>(reinterpret_cast<void*>(p0->field_10)) + p0->field_28 + v0);
        self->field_18 = v0 + 4;
        v1 = v2;
    }
    Unk_27f3770_Data_28_0** p3;
    if (Unk_27f3838 != 0) {
        u32 v3 = *Unk_6a5230(Unk_27f3830);
        if (v3 != 0) {
            Unk_27f3770_Data_a0* p1 = Unk_27f3770.field_a0;
            void* p2 = p1->field_0;
            if (static_cast<u64>(static_cast<s64>(p1->field_8 - reinterpret_cast<u64>(p2)) >> 3) <= static_cast<u64>(v3)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p3 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_162f680_S0*>(static_cast<u64*>(p2)[v3])->field_20);
        } else {
            p3 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p3 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    Unk_15c5e40((*p3)->field_10->field_18, v1);
}

// 0x7101633a40
u32 Unk_1633a40(void* a0) {
    Unk_1633a40_Self* self = static_cast<Unk_1633a40_Self*>(a0);
    Unk_1633a40_Self_10* p0 = self->field_10;
    u64 v0 = self->field_18;
    if (p0->field_18 - v0 <= 3) {
        self->field_8 = 1;
        return 0;
    }
    u32 v1 = *reinterpret_cast<u32*>(static_cast<u8*>(reinterpret_cast<void*>(p0->field_10)) + p0->field_28 + v0);
    self->field_18 = v0 + 4;
    return v1;
}
