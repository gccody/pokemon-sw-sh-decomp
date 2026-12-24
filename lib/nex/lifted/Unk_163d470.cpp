// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_1630a10;
struct Unk_16323e0;
namespace nn { namespace nex { struct StationURL; } }
struct Unk_24555e8_Base {
    virtual ~Unk_24555e8_Base();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_24555e8_Base();
    u8 _8[0x8];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_24555e8_Base, field_10, 0x10);
struct Unk_2454670;
struct Unk_2454598;
struct Unk_24555e8 : Unk_24555e8_Base {
    ~Unk_24555e8();
    Unk_24555e8();
    u8 _14[0x4];
    bool field_18;
    u8 _19[0xf];
    u32 field_28;
    bool field_2c;
    u8 _2d[0x3];
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    void* field_40;
    void* field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u8 field_78[0x18];
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u32 field_b8;
    u8 _bc[0x4];
    u64 field_c0;
    Unk_2454670* field_c8;
    Unk_2454598* field_d0;
    bool field_d8;
    u8 _d9[0x7];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u32 field_110;
    u8 _114[0x4];
    u64 field_118;
    u64 field_120;
    u8 field_128;
    u8 _129[0x7];
    u8 field_130[0x78];
    u8 field_1a8[0x38];
    u64 field_1e0;
    bool field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24555e8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_24555e8, field_1e8, 0x1e8);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
};
struct nn::nex::StationURL {
    StationURL();
};
struct Unk_2454670 {
    Unk_2454670(u64);
};
struct Unk_2454598 {
    Unk_2454598(u64);
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244f928 {
    virtual ~Unk_244f928();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_244f928() {}
};
void Unk_1631c70(void*);
void Unk_15cd770();
void Unk_15d7c90();
void Unk_163d5f0();
void Unk_163d7b0();
void* Unk_15b6dc0(u64);
void Unk_1630a10_set(Unk_1630a10*, u16);
void Unk_16323e0_set(Unk_16323e0*, u32);
inline Unk_24555e8_Base::Unk_24555e8_Base() {
    field_10 = 0;
}

// 0x710163d470
Unk_24555e8::Unk_24555e8() : Unk_24555e8_Base() {
    field_18 = false;
    new (reinterpret_cast<u8*>(this) + 0x20) Unk_244dc08;
    __atomic_store_n(&field_28, 1, __ATOMIC_RELEASE);
    new (reinterpret_cast<u8*>(this) + 0x20) Unk_244f928;
    field_2c = false;
    field_30 = 0;
    field_38 = 0;
    field_50 = 0;
    field_58 = 0;
    field_60 = 0;
    field_48 = &field_40;
    field_68 = 0;
    field_70 = 0;
    field_40 = &field_40;
    new (reinterpret_cast<Unk_15bbc10*>(field_78)) Unk_15bbc10(0x80010001);
    field_90 = 0;
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_b8 = 0x7530;
    field_110 = 0;
    field_128 = 1;
    field_118 = 0;
    field_120 = 0;
    new (reinterpret_cast<nn::nex::StationURL*>(field_130)) nn::nex::StationURL();
    Unk_1631c70(field_1a8);
    field_1e0 = 0xa00009e99;
    field_1e8 = false;
    field_c0 = 0;
    Unk_15cd770();
    Unk_15d7c90();
    Unk_163d5f0();
    Unk_163d7b0();
    field_d8 = false;
    field_b0 = 0;
    field_c8 = nullptr;
    field_d0 = nullptr;
    field_e0 = 0;
    field_e8 = 0;
    field_f0 = 0;
    field_f8 = 0;
    field_100 = 0;
    field_108 = 0;
    Unk_2454670* r0 = static_cast<Unk_2454670*>(Unk_15b6dc0(0xd0));
    if (r0 != nullptr) {
        new (r0) Unk_2454670(0);
    }
    field_c8 = r0;
    Unk_1630a10_set(reinterpret_cast<Unk_1630a10*>(r0), 0xe);
    Unk_16323e0_set(reinterpret_cast<Unk_16323e0*>(field_c8), 8);
    Unk_2454598* r1 = static_cast<Unk_2454598*>(Unk_15b6dc0(0xa8));
    if (r1 != nullptr) {
        new (r1) Unk_2454598(0);
    }
    field_d0 = r1;
    Unk_1630a10_set(reinterpret_cast<Unk_1630a10*>(r1), 0x64);
    Unk_16323e0_set(reinterpret_cast<Unk_16323e0*>(field_d0), 8);
}
