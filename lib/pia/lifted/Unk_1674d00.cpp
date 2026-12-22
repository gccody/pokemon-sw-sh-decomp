// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1660cb0;
namespace nn { namespace pia { struct Unk_1652c70; } }
struct Unk_1674d00_Local180 {
    u32 field_0;
    u8 _4[0x74];
};
PKMN_OFFSET_ASSERT(Unk_1674d00_Local180, field_0, 0x0);
struct Unk_1674d00_Local108;
struct nn::pia::Unk_1652c70 {
    Unk_1674d00_Local108 Unk_1652de0(u32*) const;
};
struct Unk_1674d00_Local108 {
    u64 _0[0x11];
};
struct Unk_1674d00_Local70 {
    u32 field_0;
    u32 field_4;
    u8 field_8[0x10];
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_1674d00_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1674d00_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1674d00_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1674d00_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1674d00_Local70, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_1674d00_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1674d00_Local70, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_1674d00_Local70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1674d00_Local70, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_1674d00_Local70, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1674d00_Local70, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_1674d00_Local70, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1674d00_Local70, field_3c, 0x3c);
struct Unk_1674d00_Local80 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1674d00_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1674d00_Local80, field_8, 0x8);
struct Unk_1674d00_Local108_ {
    u64 _0[0x11];
};
struct Unk_1674d00_Local180_ {
    u64 _0[0xf];
};
struct Unk_1674d00_Self {
    u64 _0[0xa];
    u8 field_50[0x40];
    u32 field_90;
    u16 field_94;
    u8 _96[0x12d2];
    u8 field_1368[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1674d00_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1674d00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1674d00_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1674d00_Self, field_1368, 0x1368);
struct Unk_1674d00_S0 {
    u64 _0[0x4];
};
struct Unk_24571d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24571d8() {}
};
bool Unk_1652f90(void*);
Unk_1674d00_Local108_ Unk_1653150(void*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
u32 Unk_1660a50(void*);
void Unk_1660cb0_set(Unk_1660cb0*);
void Unk_1660cc0(void*, void*, void*, u32);
void Unk_1660f00(void*, void*, u64, u32);

// 0x7101674d00
u32 Unk_1674d00(void* a0) {
    Unk_1674d00_Self* self = static_cast<Unk_1674d00_Self*>(a0);
    u32 l5;
    if (Unk_1652f90(reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_50))) {
        u32 v0 = self->field_90;
        Unk_1674d00_Local70 l0;
        l0.field_0 = v0;
        u16 v1 = self->field_94;
        l0.field_4 = v1;
        Unk_1674d00_Local80 l1;
        l1.field_0 = 0;
        l1.field_8 = 0;
        Unk_1674d00_Local108_ l2 = Unk_1653150(reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_50), &l1);
        memcpy(l0.field_8, reinterpret_cast<const void*>(&l1), 0x10);
        l0.field_18 = Unk_1660a50(self->field_1368);
        l0.field_1c = Unk_1660a50(self->field_1368);
        l0.field_20 = Unk_1660a50(self->field_1368);
        l0.field_24 = Unk_1660a50(self->field_1368);
        l0.field_28 = Unk_1660a50(self->field_1368);
        l0.field_2c = Unk_1660a50(self->field_1368);
        l0.field_30 = Unk_1660a50(self->field_1368);
        l0.field_34 = Unk_1660a50(self->field_1368);
        l0.field_38 = Unk_1660a50(self->field_1368);
        l0.field_3c = Unk_1660a50(self->field_1368);
        Unk_1660cb0_set(reinterpret_cast<Unk_1660cb0*>(&l2));
        Unk_1674d00_Local180_ l3;
        new (&l3) Unk_24571d8;
        Unk_1660cc0(&l2, &l3, &l1, 0x10);
        Unk_1674d00_S0 l4;
        Unk_1660f00(&l2, &l4, reinterpret_cast<u64>(&l0), 0x40);
        memcpy(&l5, reinterpret_cast<const void*>(&l4), 4);
    } else {
        Unk_1674d00_Local180 l6;
        l6.field_0 = 0;
        Unk_1674d00_Local108 l7 = reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_50)->Unk_1652de0(reinterpret_cast<u32*>(&l6));
        u32 v2 = l6.field_0;
        u16 v3 = self->field_94;
        l5 = v3 | static_cast<u16>(v2) << 0x10;
    }
    return l5;
}
