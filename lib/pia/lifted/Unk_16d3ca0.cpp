// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15b5200;
namespace nn { namespace pia { struct Unk_1652c70; } }
struct Unk_16d3ca0_Self_18 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_16d3ca0_Self_18, field_14, 0x14);
struct Unk_16d3ca0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x8];
    Unk_16d3ca0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_16d3ca0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16d3ca0_Self, field_18, 0x18);
struct Unk_27fb310_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool vf11();
    u8 _8[0xa8];
    u8 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_b0, 0xb0);
struct Unk_16d4a90_Self_40 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_16d4a90_Self_40, field_14, 0x14);
struct Unk_16d4a90_Self {
    u64 _0[0x6];
    void* field_30;
    u8 _38[0x8];
    Unk_16d4a90_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_16d4a90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16d4a90_Self, field_40, 0x40);
struct Unk_16d4f30_S0;
struct nn::pia::Unk_1652c70 {
    void operator=(const nn::pia::Unk_1652c70&);
    Unk_16d4f30_S0 Unk_1652de0(u32*) const;
    u64 _0[0x3];
    u16 field_18;
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_18, 0x18);
struct Unk_16d4f30_Self {
    u64 _0[0xb];
    u8 field_58[0x20];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_16d4f30_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16d4f30_Self, field_78, 0x78);
struct Unk_16d4f30_Local28 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16d4f30_Local28, field_0, 0x0);
struct Unk_27fa8b8_Data {
    u64 _0[0x10];
    u32 field_80;
    u16 field_84;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_84, 0x84);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_16d4f30_S0 {
    Unk_16d4f30_S0() {}
    Unk_16d4f30_S0(const Unk_16d4f30_S0&);
    u64 _0[0x2];
};
void Unk_15c90e0(void*);
void Unk_15c9c60(void*);
void Unk_15b5200_call(const Unk_15b5200*, void*, void*, void*, void*);
extern Unk_27fb310_Data_0* Unk_27fb310;
extern Unk_27fa890_Data_0* Unk_27fa890;
extern Unk_27fa8b8_Data Unk_27fa8b8;

// 0x71016d3ca0
void Unk_16d3ca0(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_16d3ca0_Self* self = static_cast<Unk_16d3ca0_Self*>(a0);
    u32 l1;
    u32 l0;
    l0 = a2;
    l1 = a1;
    u32 l2;
    l2 = a3;
    Unk_16d3ca0_Self_18* p0 = self->field_18;
    if (p0->field_14 == 1) {
        Unk_15c90e0(p0);
    }
    Unk_15c9c60(self->field_18);
    Unk_15b5200_call(static_cast<const Unk_15b5200*>(self->field_8), self->field_18, &l1, &l0, &l2);
}

// 0x71016d4a90
void Unk_16d4a90(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_16d4a90_Self* self = static_cast<Unk_16d4a90_Self*>(a0);
    if (Unk_27fb310->field_b0 == 0) {
        return;
    }
    u32 l1;
    u32 l0;
    l0 = a2;
    l1 = a1;
    u32 l2;
    l2 = a3;
    Unk_16d4a90_Self_40* p0 = self->field_40;
    if (p0->field_14 == 1) {
        Unk_15c90e0(p0);
    }
    Unk_15c9c60(self->field_40);
    Unk_15b5200_call(static_cast<const Unk_15b5200*>(self->field_30), self->field_40, &l1, &l0, &l2);
}

// 0x71016d4f30
void Unk_16d4f30(void* a0, void* a1) {
    Unk_16d4f30_Self* self = static_cast<Unk_16d4f30_Self*>(a0);
    reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_58)->operator=(*static_cast<nn::pia::Unk_1652c70*>(a1));
    self->field_78 = Unk_27fa890->field_30;
    if (!Unk_27fb310->vf11()) {
        return;
    }
    Unk_16d4f30_Local28 l0;
    l0.field_0 = 0;
    Unk_16d4f30_S0 l1 = static_cast<nn::pia::Unk_1652c70*>(a1)->Unk_1652de0(reinterpret_cast<u32*>(&l0));
    Unk_27fa8b8.field_80 = l0.field_0;
    Unk_27fa8b8.field_84 = static_cast<nn::pia::Unk_1652c70*>(a1)->field_18;
}
