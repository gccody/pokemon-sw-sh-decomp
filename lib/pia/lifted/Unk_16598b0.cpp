// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { struct Unk_171e0e0; } }
struct Unk_16598b0_Self {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u16 field_4;
    u8 field_6[0x8];
    u8 field_e;
    u8 _f[0x1];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16598b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16598b0_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_16598b0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_16598b0_Self, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_16598b0_Self, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_16598b0_Self, field_10, 0x10);
struct nn::pia::Unk_171e0e0 {
    Unk_171e0e0();
    u8 Unk_171e1e0();
    u64 _0[0x2];
};
struct Unk_1659c00_Self {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u16 field_4;
    u8 field_6[0x8];
    u8 field_e;
    u8 _f[0x1];
    u8 field_10[0x380];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1659c00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1659c00_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1659c00_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1659c00_Self, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_1659c00_Self, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_1659c00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1659c00_Self, field_390, 0x390);
struct Unk_16609d0_Self {
    u64 field_0;
    u8 _8[0x10];
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16609d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16609d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16609d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16609d0_Self, field_28, 0x28);
struct Unk_2458600 {
    Unk_2458600();
    u64 _0[0x3];
};
struct Unk_1674160_Local48 {
    Unk_1674160_Local48() {}
    Unk_1674160_Local48(const Unk_1674160_Local48&);
    u64 _0[0x2];
};
struct Unk_1674160_Arg1 {
    void* field_0;
    u16 field_8;
    u8 _a[0x2];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1674160_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1674160_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1674160_Arg1, field_c, 0xc);
extern "C" void* memset(void*, int, unsigned long);
u32 Unk_1659bf0_get();
namespace nn { namespace pia { u32 Unk_1659730(); }}
u64 Unk_171e210(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1658230(void*);
namespace nn { namespace pia { u32 Unk_165ad50(); }}
void Unk_1659e40(void*);
void Unk_1674220(void*, void*, void*);
void Unk_1674350(u64, void*, u64);
void Unk_1674580(void*, void*, void*);
void Unk_16746c0(void*, void*, void*);
Unk_1674160_Local48 Unk_1675bf0(void*, void*, u32);

// 0x71016598b0
void Unk_16598b0(void* a0, u8 a1) {
    Unk_16598b0_Self* self = static_cast<Unk_16598b0_Self*>(a0);
    memset(self, 0xff, 0x10);
    self->field_0 = 0x16;
    self->field_1 = a1;
    u32 r0 = Unk_1659bf0_get();
    self->field_4 = nn::pia::Unk_1659730() + r0;
    nn::pia::Unk_171e0e0 l0;
    u64 l1;
    l1 = Unk_171e210(&l0);
    memcpy(self->field_6, reinterpret_cast<const void*>(&l1), 8);
    self->field_e = (&l0)->Unk_171e1e0();
    Unk_1658230(self->field_10);
}

// 0x7101659c00
void Unk_1659c00(void* a0, u8 a1) {
    Unk_1659c00_Self* self = static_cast<Unk_1659c00_Self*>(a0);
    memset(self, 0xff, 0x10);
    self->field_0 = 0x16;
    self->field_1 = a1;
    u32 r0 = Unk_1659bf0_get();
    u32 v0 = nn::pia::Unk_1659730() + r0;
    self->field_4 = v0 + nn::pia::Unk_165ad50();
    nn::pia::Unk_171e0e0 l0;
    u64 l1;
    l1 = Unk_171e210(&l0);
    memcpy(self->field_6, reinterpret_cast<const void*>(&l1), 8);
    self->field_e = (&l0)->Unk_171e1e0();
    Unk_1658230(self->field_10);
    Unk_1659e40(self->field_390);
}

// 0x71016609d0
void Unk_16609d0(void* a0) {
    Unk_16609d0_Self* self = static_cast<Unk_16609d0_Self*>(a0);
    self->field_0 = 0;
    nn::pia::Unk_171e0e0 l0;
    self->field_20 = Unk_171e210(&l0);
    self->field_28 = Unk_171e210(&l0);
    self->field_18 = Unk_171e210(&l0);
    self->field_0 = 0;
}

// 0x7101674160
void Unk_1674160(u64 a0, void* a1, u64 a2) {
    Unk_1674160_Arg1* p1_ = static_cast<Unk_1674160_Arg1*>(a1);
    switch (p1_->field_c) {
    case 3:
        Unk_1674220(reinterpret_cast<void*>(a0), p1_, reinterpret_cast<void*>(a2));
        return;
    case 4:
        Unk_1674350(a0, p1_, a2);
        return;
    case 5:
        Unk_1674580(reinterpret_cast<void*>(a0), p1_, reinterpret_cast<void*>(a2));
        return;
    case 6:
        Unk_16746c0(reinterpret_cast<void*>(a0), p1_, reinterpret_cast<void*>(a2));
        return;
    case 7: {
        Unk_2458600 l0;
        Unk_1674160_Local48 l1 = Unk_1675bf0(&l0, p1_->field_0, p1_->field_8);
        return;
    }
    default:
        return;
    }
}
