// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { struct Unk_165fb30; } }
struct Unk_2460778 {
    virtual ~Unk_2460778();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    Unk_2460778();
    u8 _8[0x40];
};
struct Unk_24600a8_Base : Unk_2460778 {
    ~Unk_24600a8_Base();
    Unk_24600a8_Base();
    bool field_48;
};
PKMN_OFFSET_ASSERT(Unk_24600a8_Base, field_48, 0x48);
struct Unk_24600a8 : Unk_24600a8_Base {
    ~Unk_24600a8();
    Unk_24600a8();
    u8 _49[0x3];
    u32 field_4c;
    u16 field_50;
    u8 _52[0x6];
    u64 field_58;
    u64 field_60;
    u8 _68[0x8];
    u64 field_70;
    u8 _78[0x8];
    u64 field_80;
    u8 _88[0x8];
    u64 field_90;
    u8 _98[0x18];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u8 _c8[0x8];
    u8 field_d0[0x38];
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_24600a8, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_24600a8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24600a8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24600a8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24600a8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24600a8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24600a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24600a8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24600a8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_24600a8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_24600a8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_24600a8, field_108, 0x108);
struct nn::pia::Unk_165fb30 {
    Unk_165fb30();
};
struct Unk_173ab40_Self_0 {
    u64 _0[0x8];
    u8 field_40[0x8];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_173ab40_Self_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_173ab40_Self_0, field_48, 0x48);
struct Unk_173eed0_S0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    bool field_18;
    bool field_19;
    bool field_1a;
    u8 _1b[0x5];
};
PKMN_OFFSET_ASSERT(Unk_173eed0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_173eed0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_173eed0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_173eed0_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_173eed0_S0, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_173eed0_S0, field_1a, 0x1a);
struct Unk_173eed0_Self {
    u64 _0[0x1f4];
    u32 field_fa0;
};
PKMN_OFFSET_ASSERT(Unk_173eed0_Self, field_fa0, 0xfa0);
inline Unk_24600a8_Base::Unk_24600a8_Base() : Unk_2460778() {
    field_48 = false;
}

// 0x71017365a0
Unk_24600a8::Unk_24600a8() : Unk_24600a8_Base() {
    field_4c = 0;
    field_50 = 0;
    field_58 = 0;
    field_60 = 0;
    field_70 = 0;
    field_80 = 0;
    field_90 = 0;
    field_b0 = 0;
    field_b8 = 0;
    field_c0 = 0;
    new (reinterpret_cast<nn::pia::Unk_165fb30*>(field_d0)) nn::pia::Unk_165fb30();
    field_108 = 0;
}

// 0x710173ab40
void* Unk_173ab40(void* a0) {
    Unk_173ab40_Self_0** self = static_cast<Unk_173ab40_Self_0**>(a0);
    Unk_173ab40_Self_0* p0 = *self;
    void* p1 = p0->field_40;
    return p0->field_48 == 0 ? nullptr : p1;
}

// 0x710173eed0
void Unk_173eed0(void* a0, u64 a1, u64 a2, u64 a3, bool a4, bool a5, bool a6) {
    Unk_173eed0_Self* self = static_cast<Unk_173eed0_Self*>(a0);
    u32 v0 = self->field_fa0;
    Unk_173eed0_S0* p0 = &reinterpret_cast<Unk_173eed0_S0*>(reinterpret_cast<u8*>(self) + 0xbc0)[v0];
    p0->field_0 = a1;
    p0->field_8 = a2;
    p0->field_10 = a3;
    p0->field_18 = a5;
    p0->field_19 = a6;
    p0->field_1a = a4;
    self->field_fa0 = v0 + 1;
}
