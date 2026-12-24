// Scope: common
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_1660cb0;
namespace nn { namespace pia { struct Unk_171e0e0; } }
struct nn::pia::Unk_171e0e0 {
    Unk_171e0e0();
    u64 _0[0x2];
};
struct Unk_173cd80_Local68 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_173cd80_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_173cd80_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_173cd80_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_173cd80_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_173cd80_Local68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_173cd80_Local68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_173cd80_Local68, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_173cd80_Local68, field_38, 0x38);
struct Unk_173cd80_Local178 {
    u64 _0[0xf];
};
struct Unk_173cd80_Local198 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_173cd80_Local198, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_173cd80_Local198, field_8, 0x8);
struct Unk_173cd80_Self {
    u64 _0[0x3];
    u32 field_18;
    u8 field_1c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_173cd80_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_173cd80_Self, field_1c, 0x1c);
struct Unk_173cd80_S0 {
    u64 _0[0x11];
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
u64 Unk_171e210(void*);
void Unk_1660cb0_set(Unk_1660cb0*);
void Unk_1660cc0(void*, void*, void*, u32);
void Unk_1660f00(void*, void*, u64, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710173cd80
u32 Unk_173cd80(void* a0) {
    Unk_173cd80_Self* self = static_cast<Unk_173cd80_Self*>(a0);
    u32 l5;
    Unk_173cd80_Local68 l1;
    nn::pia::Unk_171e0e0 l0;
    l1.field_0 = Unk_171e210(&l0);
    l1.field_8 = Unk_171e210(&l0);
    l1.field_10 = Unk_171e210(&l0);
    l1.field_18 = Unk_171e210(&l0);
    l1.field_20 = Unk_171e210(&l0);
    l1.field_28 = Unk_171e210(&l0);
    l1.field_30 = Unk_171e210(&l0);
    l1.field_38 = Unk_171e210(&l0);
    Unk_173cd80_S0 l2;
    Unk_1660cb0_set(reinterpret_cast<Unk_1660cb0*>(&l2));
    Unk_173cd80_Local178 l3;
    new (&l3) Unk_24571d8;
    Unk_173cd80_Local198 l4;
    if (self->field_18 != 0) {
        Unk_1660cc0(&l2, &l3, reinterpret_cast<Unk_173cd80_Local198*>(self->field_1c), 0x10);
        Unk_1660f00(&l2, &l4, reinterpret_cast<u64>(&l1), 0x40);
        memcpy(&l5, reinterpret_cast<const void*>(&l4), 4);
        return l5;
    } else {
        l4.field_0 = Unk_171e210(&l0);
        l4.field_8 = Unk_171e210(&l0);
        Unk_1660cc0(&l2, &l3, &l4, 0x10);
        Unk_1660f00(&l2, &l4, reinterpret_cast<u64>(&l1), 0x40);
        memcpy(&l5, reinterpret_cast<const void*>(&l4), 4);
        return l5;
    }
}
