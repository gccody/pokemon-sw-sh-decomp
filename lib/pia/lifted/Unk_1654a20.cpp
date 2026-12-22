// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_165c600;
namespace nn { namespace pia { struct Unk_1655c60; } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct Unk_2456c88_Data {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    u32 field_70;
    u8 _74[0x4];
    u64 field_78;
    u32 field_80;
    u8 _84[0x4];
    u64 field_88;
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2456c88_Data, field_98, 0x98);
struct nn::pia::common::Unk_1655760 {
    void Unk_1655850(bool);
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_10, 0x10);
struct nn::pia::Unk_1655c60 {
    void Unk_1655c80();
    void Unk_1655c90();
};
struct Unk_27fa890_Data_0 {
    u64 _0[0x8];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_40, 0x40);
struct Unk_16558d0_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16558d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16558d0_Self, field_10, 0x10);
extern Unk_2456c88_Data Unk_2456c88 __attribute__((visibility("hidden")));
void Unk_165c600_call(Unk_165c600*);
void Unk_1657b10(void*, void*, bool);
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x7101654a20
void Unk_1654a20() {
    Unk_2456c88.field_0 = 0;
    Unk_2456c88.field_8 = 0;
    Unk_2456c88.field_10 = 0;
    Unk_2456c88.field_18 = static_cast<u64>(-1);
    Unk_2456c88.field_20 = static_cast<u32>(-1);
    Unk_2456c88.field_28 = 0;
    Unk_2456c88.field_30 = static_cast<u32>(-1);
    Unk_2456c88.field_38 = 0;
    Unk_2456c88.field_40 = static_cast<u32>(-1);
    Unk_2456c88.field_48 = 0;
    Unk_2456c88.field_50 = static_cast<u32>(-1);
    Unk_2456c88.field_58 = 0;
    Unk_2456c88.field_60 = static_cast<u32>(-1);
    Unk_2456c88.field_68 = 0;
    Unk_2456c88.field_70 = static_cast<u32>(-1);
    Unk_2456c88.field_78 = 0;
    Unk_2456c88.field_80 = static_cast<u32>(-1);
    Unk_2456c88.field_88 = 0;
    Unk_2456c88.field_90 = static_cast<u32>(-1);
    Unk_2456c88.field_98 = 0;
}

// 0x7101655850
void nn::pia::common::Unk_1655760::Unk_1655850(bool a0) {
    Unk_27fa890_Data_0* p0 = Unk_27fa890;
    reinterpret_cast<nn::pia::Unk_1655c60*>(p0->field_40)->Unk_1655c80();
    if (field_8 == 0) {
        field_8 = a0 & 1 ? 5 : 2;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(field_10));
        Unk_1657b10(Unk_27fa890, this, (a0 & 1) != 0);
    }
    reinterpret_cast<nn::pia::Unk_1655c60*>(p0->field_40)->Unk_1655c90();
}

// 0x71016558d0
void Unk_16558d0(void* a0, bool a1) {
    Unk_16558d0_Self* self = static_cast<Unk_16558d0_Self*>(a0);
    Unk_27fa890_Data_0* p0 = Unk_27fa890;
    reinterpret_cast<nn::pia::Unk_1655c60*>(p0->field_40)->Unk_1655c80();
    if (self->field_8 == 7) {
        self->field_8 = a1 & 1 ? 5 : 2;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(self->field_10));
        Unk_1657b10(Unk_27fa890, self, (a1 & 1) != 0);
    }
    reinterpret_cast<nn::pia::Unk_1655c60*>(p0->field_40)->Unk_1655c90();
}
