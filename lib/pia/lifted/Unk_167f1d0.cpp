// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165be70;
struct Unk_165be80;
struct Unk_168bd00;
struct Unk_1690d00;
struct Unk_174e350;
namespace nn { namespace ldn { struct NetworkInfo; } }
namespace nn { namespace os { struct SystemEventType; } }
namespace nn { namespace pia { struct Unk_1655c60; } }
namespace nn { namespace pia { struct Unk_165fb30; } }
struct Unk_245ac28 {
    virtual ~Unk_245ac28();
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    Unk_245ac28();
    u8 _8[0x1730];
};
struct Unk_24592d8 : Unk_245ac28 {
    ~Unk_24592d8();
    Unk_24592d8();
    u64 field_1738;
    u64 field_1740;
    u64 field_1748;
    u64 field_1750;
    u64 field_1758;
    u64 field_1760;
    u64 field_1768;
    u8 field_1770[0x6c28];
    u8 field_8398[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24592d8, field_1738, 0x1738);
PKMN_OFFSET_ASSERT(Unk_24592d8, field_1740, 0x1740);
PKMN_OFFSET_ASSERT(Unk_24592d8, field_1748, 0x1748);
PKMN_OFFSET_ASSERT(Unk_24592d8, field_1750, 0x1750);
PKMN_OFFSET_ASSERT(Unk_24592d8, field_1758, 0x1758);
PKMN_OFFSET_ASSERT(Unk_24592d8, field_1760, 0x1760);
PKMN_OFFSET_ASSERT(Unk_24592d8, field_1768, 0x1768);
PKMN_OFFSET_ASSERT(Unk_24592d8, field_1770, 0x1770);
PKMN_OFFSET_ASSERT(Unk_24592d8, field_8398, 0x8398);
struct nn::pia::Unk_1655c60 {
    Unk_1655c60(s32);
    void Unk_1655c80();
    void Unk_1655c90();
};
struct Unk_174e350_Result {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174e350_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_174e350_Result, field_10, 0x10);
struct Unk_167f750_Self_428 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Unk_167f750_Self_300;
struct Unk_167f750_Self_308;
struct Unk_167f750_Self_310;
struct Unk_167f750_Self_450;
struct Unk_167f750_Self {
    u64 _0[0x60];
    Unk_167f750_Self_300* field_300;
    Unk_167f750_Self_308* field_308;
    Unk_167f750_Self_310* field_310;
    u8 _318[0x48];
    void* field_360;
    u8 _368[0xc0];
    Unk_167f750_Self_428* field_428;
    u8 _430[0x20];
    Unk_167f750_Self_450* field_450;
    void* field_458;
    void* field_460;
    u8 _468[0x1300];
    void* field_1768;
};
PKMN_OFFSET_ASSERT(Unk_167f750_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_167f750_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_167f750_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_167f750_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_167f750_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_167f750_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_167f750_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_167f750_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_167f750_Self, field_1768, 0x1768);
struct Unk_167f750_Self_450 {
    virtual void vf0();
};
struct Unk_167f750_Self_310 {
    virtual void vf0();
};
struct Unk_167f750_Self_300 {
    virtual void vf0();
};
struct Unk_167f750_Self_308 {
    virtual void vf0();
};
struct nn::pia::Unk_165fb30 {
    void Unk_165fb70();
};
struct Unk_167fc40_Self {
    u64 _0[0xb];
    u8 field_58[0x28];
    u8 field_80[0x16b8];
    u8 field_1738[0x8];
};
PKMN_OFFSET_ASSERT(Unk_167fc40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_167fc40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_167fc40_Self, field_1738, 0x1738);
struct Unk_167fc40_S0 {
    Unk_167fc40_S0() {}
    Unk_167fc40_S0(const Unk_167fc40_S0&);
    u64 _0[0x2];
};
struct Unk_1680410_Self {
    u64 _0[0x2e7];
    u8 field_1738[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1680410_Self, field_1738, 0x1738);
struct Unk_1680710_Local4a0 {
    u8 _0[0x62];
    u8 field_62;
    u8 _63[0x41d];
};
PKMN_OFFSET_ASSERT(Unk_1680710_Local4a0, field_62, 0x62);
struct Unk_1680d80_Self {
    u64 _0[0x6d];
    u64 field_368;
    u8 _370[0x110];
    u32 field_480;
};
PKMN_OFFSET_ASSERT(Unk_1680d80_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_1680d80_Self, field_480, 0x480);
struct Unk_1680db0_Self {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual bool vf52();
    u8 _8[0x360];
    u64 field_368;
    u8 _370[0x110];
    u32 field_480;
};
PKMN_OFFSET_ASSERT(Unk_1680db0_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_1680db0_Self, field_480, 0x480);
struct Unk_1680db0_Arg1 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1680db0_Arg1, field_8, 0x8);
struct Unk_1681d10_Local48 {
    u32 field_0;
    u32 field_4;
    u16 field_8;
    u8 field_a[0x2];
    u32 field_c;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1681d10_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1681d10_Local48, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1681d10_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1681d10_Local48, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_1681d10_Local48, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1681d10_Local48, field_10, 0x10);
struct Unk_1681d10_Self {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual u8 vf21();
    u8 _8[0x370];
    u32 field_378;
    u8 _37c[0x4];
    u8 field_380[0x148];
    u32 field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_1681d10_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_1681d10_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_1681d10_Self, field_4c8, 0x4c8);
struct Unk_1681ef0_Self_450 {
    u64 _0[0x1];
    u64 field_8;
    u16 field_10;
    u16 field_12;
    u8 field_14[0x40];
    u8 field_54;
    u8 field_55[0x183];
    u32 field_1d8;
    u16 field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self_450, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self_450, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self_450, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self_450, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self_450, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self_450, field_55, 0x55);
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self_450, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self_450, field_1dc, 0x1dc);
struct Unk_1681ef0_Self_428;
struct Unk_1681ef0_Self {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual u32 vf21();
    u8 _8[0x420];
    Unk_1681ef0_Self_428* field_428;
    u64 field_430;
    u32 field_438;
    u8 _43c[0x4];
    void* field_440;
    u8 field_448;
    u8 _449[0x7];
    Unk_1681ef0_Self_450* field_450;
};
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self, field_450, 0x450);
struct Unk_1681ef0_Self_428 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x2];
    u16 field_12;
    u8 _14[0x3c];
    u16 field_50;
    u8 _52[0x1c];
    s8 field_6e;
};
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self_428, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self_428, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self_428, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1681ef0_Self_428, field_6e, 0x6e);
struct Unk_1682180_Arg1 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
};
PKMN_OFFSET_ASSERT(Unk_1682180_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1682180_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1682180_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1682180_Arg1, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_1682180_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1682180_Arg1, field_5, 0x5);
struct Unk_16822d0_Self {
    u64 _0[0xb];
    u8 field_58[0x28];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16822d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16822d0_Self, field_80, 0x80);
struct Unk_1682390_Self {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual u32 vf21();
    u8 _8[0x358];
    void* field_360;
};
PKMN_OFFSET_ASSERT(Unk_1682390_Self, field_360, 0x360);
void Unk_1689be0(void*, void*);
void Unk_168bd00_set(Unk_168bd00*, u64);
Unk_174e350_Result* Unk_174e350_get(const Unk_174e350*);
void Unk_1690d00_set(Unk_1690d00*, u64);
extern void* Unk_27fb2a8;
extern void* Unk_27fc2d8;
void Unk_1716390(void*);
void Unk_165af80_update(u64);
void Unk_16922d0(void*);
namespace nn { namespace ldn { u32 MakeIpv4Address(u8, u8, u8, u8); }}
Unk_167fc40_S0 Unk_167fcb0(void*);
namespace nn { namespace os { void DestroySystemEvent(nn::os::SystemEventType*); }}
namespace nn { namespace os { void TryWaitSystemEvent(nn::os::SystemEventType*); }}
namespace nn { namespace ldn { u32 GetNetworkInfo(nn::ldn::NetworkInfo*); }}
extern const u32 Unk_1b15f60[] __attribute__((visibility("hidden")));
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" void* memset(void*, int, unsigned long);
void* Unk_165be70_get(const Unk_165be70*);
u32 Unk_1716400(const u8*, u32);
u32 Unk_165be80_get(const Unk_165be80*);
void Unk_1690c70(void*, void*, u32);
void Unk_1696350(void*, u64);
namespace nn { namespace socket { void InetHtonl(u32); }}

// 0x710167f1d0
Unk_24592d8::Unk_24592d8() : Unk_245ac28() {
    field_1760 = 0;
    field_1758 = 0;
    field_1750 = 0;
    field_1748 = 0;
    field_1740 = 0;
    field_1738 = 0;
    field_1768 = 0;
    new (reinterpret_cast<nn::pia::Unk_1655c60*>(field_1770)) nn::pia::Unk_1655c60(-1);
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x8390) = 0;
    new (reinterpret_cast<nn::pia::Unk_1655c60*>(field_8398)) nn::pia::Unk_1655c60(-1);
    reinterpret_cast<u8*>(this)[0x83b8] = 0;
    reinterpret_cast<u8*>(this)[0x843c] = 0;
    Unk_1689be0(Unk_27fb2a8, this);
    Unk_168bd00_set(static_cast<Unk_168bd00*>(Unk_174e350_get(static_cast<const Unk_174e350*>(Unk_27fc2d8))->field_8), reinterpret_cast<u64>(this));
    Unk_1690d00_set(static_cast<Unk_1690d00*>(Unk_174e350_get(static_cast<const Unk_174e350*>(Unk_27fc2d8))->field_10), reinterpret_cast<u64>(this));
}

// 0x710167f750
void Unk_167f750(void* a0) {
    Unk_167f750_Self* self = static_cast<Unk_167f750_Self*>(a0);
    Unk_167f750_Self_428* p0 = self->field_428;
    if (p0 != nullptr) {
        p0->vf6();
        Unk_1716390(p0);
        self->field_428 = nullptr;
    }
    Unk_167f750_Self_450* p1 = self->field_450;
    if (p1 != nullptr) {
        p1->vf0();
        Unk_1716390(p1);
        self->field_450 = nullptr;
    }
    void* p2 = self->field_458;
    if (p2 != nullptr) {
        Unk_1716390(p2);
        self->field_458 = nullptr;
    }
    void* p3 = self->field_460;
    if (p3 != nullptr) {
        Unk_1716390(p3);
        self->field_460 = nullptr;
    }
    void* p4 = self->field_360;
    if (p4 != nullptr) {
        Unk_1716390(p4);
        self->field_360 = nullptr;
    }
    Unk_167f750_Self_310* p5 = self->field_310;
    if (p5 != nullptr) {
        p5->vf0();
        Unk_1716390(p5);
        self->field_310 = nullptr;
    }
    Unk_167f750_Self_300* p6 = self->field_300;
    if (p6 != nullptr) {
        p6->vf0();
        Unk_1716390(p6);
        self->field_300 = nullptr;
    }
    Unk_167f750_Self_308* p7 = self->field_308;
    if (p7 != nullptr) {
        p7->vf0();
        Unk_1716390(p7);
        self->field_308 = nullptr;
    }
    void* p8 = self->field_1768;
    if (p8 != nullptr) {
        Unk_165af80_update(reinterpret_cast<u64>(p8));
        Unk_1716390(p8);
        self->field_1768 = nullptr;
    }
    Unk_16922d0(self);
}

// 0x710167f930
void Unk_167f930(void* a0) {
    *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83bc) = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    *reinterpret_cast<u16*>(static_cast<u8*>(a0) + 0x83c4) = 0;
    *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83c0) = 0;
    *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83c8) = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    *reinterpret_cast<u16*>(static_cast<u8*>(a0) + 0x83d0) = 0;
    *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83cc) = 0;
    *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83d4) = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    *reinterpret_cast<u16*>(static_cast<u8*>(a0) + 0x83dc) = 0;
    *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83d8) = 0;
    *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83e0) = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    *reinterpret_cast<u16*>(static_cast<u8*>(a0) + 0x83e8) = 0;
    *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83e4) = 0;
    *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83ec) = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    *reinterpret_cast<u16*>(static_cast<u8*>(a0) + 0x83f4) = 0;
    *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83f0) = 0;
    *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83f8) = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    *reinterpret_cast<u16*>(static_cast<u8*>(a0) + 0x8400) = 0;
    *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83fc) = 0;
    *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x8404) = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    *reinterpret_cast<u16*>(static_cast<u8*>(a0) + 0x840c) = 0;
    *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x8408) = 0;
    *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x8410) = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    *reinterpret_cast<u16*>(static_cast<u8*>(a0) + 0x8418) = 0;
    *reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x8414) = 0;
}

// 0x710167fc40
void Unk_167fc40(void* a0) {
    Unk_167fc40_Self* self = static_cast<Unk_167fc40_Self*>(a0);
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_80)->Unk_1655c80();
    reinterpret_cast<nn::pia::Unk_165fb30*>(self->field_58)->Unk_165fb70();
    Unk_167fc40_S0 l0 = Unk_167fcb0(self);
    if (reinterpret_cast<u8*>(self)[0x1760] != 0) {
        nn::os::DestroySystemEvent(reinterpret_cast<nn::os::SystemEventType*>(self->field_1738));
    }
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_80)->Unk_1655c90();
}

// 0x7101680410
void Unk_1680410(void* a0) {
    Unk_1680410_Self* self = static_cast<Unk_1680410_Self*>(a0);
    nn::os::TryWaitSystemEvent(reinterpret_cast<nn::os::SystemEventType*>(self->field_1738));
}

// 0x7101680710
bool Unk_1680710() {
    Unk_1680710_Local4a0 l0;
    return (nn::ldn::GetNetworkInfo(reinterpret_cast<nn::ldn::NetworkInfo*>(&l0)) == 0 & l0.field_62 != 1) != 0;
}

// 0x7101680750
u32 Unk_1680750(void*, u32 a1) {
    u32 v0 = a1 + 1;
    if (v0 <= 7) {
        return Unk_1b15f60[static_cast<s32>(v0)];
    }
    return 5;
}

// 0x7101680d80
u64 Unk_1680d80(void* a0, u32 a1) {
    Unk_1680d80_Self* self = static_cast<Unk_1680d80_Self*>(a0);
    if (self->field_480 > a1) {
        return self->field_368 + static_cast<u64>(a1) * 0x488;
    }
    return 0;
}

// 0x7101680db0
nn::pia::Unk_165e060 Unk_1680db0(void* a0, void* a1, u32 a2) {
    Unk_1680db0_Self* self = static_cast<Unk_1680db0_Self*>(a0);
    Unk_1680db0_Arg1* p1_ = static_cast<Unk_1680db0_Arg1*>(a1);
    if (self->vf52()) {
        if (p1_ != nullptr && self->field_480 > a2) {
            u64 v0 = self->field_368;
            memcpy(p1_->field_8, reinterpret_cast<const void*>(v0 + static_cast<u64>(a2) * 0x488 + 8), 0x480);
            return nn::pia::Unk_165e060Value<0>();
        }
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x7101681d10
void Unk_1681d10(void* a0, void* a1) {
    Unk_1681d10_Self* self = static_cast<Unk_1681d10_Self*>(a0);
    Unk_1681d10_Local48 l0;
    void* p0 = l0.field_a;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 5;
    l0.field_c = 0;
    memset(p0, 0, 2);
    memset(l0.field_10, 0, 8);
    l0.field_0 = self->field_378;
    l0.field_c = self->field_4c8;
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x9) = self->vf21();
    void* r0 = Unk_165be70_get(reinterpret_cast<const Unk_165be70*>(self->field_380));
    l0.field_4 = Unk_1716400(static_cast<const u8*>(r0), Unk_165be80_get(reinterpret_cast<const Unk_165be80*>(self->field_380)));
    memcpy(a1, reinterpret_cast<const void*>(&l0), 0x18);
}

// 0x7101681ef0
Unk_1681ef0_Self_450* Unk_1681ef0(void* a0) {
    Unk_1681ef0_Self* self = static_cast<Unk_1681ef0_Self*>(a0);
    Unk_1681ef0_Self_428* p0 = self->field_428;
    Unk_1681ef0_Self_450* p1 = self->field_450;
    p1->field_1dc = p0->field_50;
    p1->field_8 = p0->field_8;
    p1->field_10 = p0->field_12;
    p1->field_12 = p0->field_6e;
    memcpy(p1->field_14, static_cast<const void*>(self->field_440), static_cast<u64>(self->field_448));
    p1->field_54 = self->field_448;
    u64 v0 = self->field_430;
    memcpy(p1->field_55, reinterpret_cast<const void*>(v0 + static_cast<u64>(self->vf21())), static_cast<u64>(self->field_438));
    p1->field_1d8 = self->field_438;
    return p1;
}

// 0x7101682180
u64 Unk_1682180(u64, void* a1) {
    Unk_1682180_Arg1* p1_ = static_cast<Unk_1682180_Arg1*>(a1);
    return ((((static_cast<u64>(p1_->field_2) << 0x38 & 0xff00ffffffffffff | static_cast<u64>(static_cast<u8>(static_cast<u64>(p1_->field_4))) << 0x30) & 0xffff00ffffffffff | static_cast<u64>(static_cast<u8>(static_cast<u64>(p1_->field_5))) << 0x28) & 0xffffff00ffffffff | static_cast<u64>(static_cast<u8>(static_cast<u64>(p1_->field_3))) << 0x20) & 0xffffffff00ffffff | static_cast<u64>(static_cast<u8>(static_cast<u64>(p1_->field_1))) << 0x18) & 0xffffffffff00ffff | static_cast<u64>(static_cast<u8>(static_cast<u64>(p1_->field_0))) << 0x10;
}

// 0x71016822d0
void Unk_16822d0(void* a0) {
    Unk_16822d0_Self* self = static_cast<Unk_16822d0_Self*>(a0);
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_80)->Unk_1655c80();
    reinterpret_cast<nn::pia::Unk_165fb30*>(self->field_58)->Unk_165fb70();
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_80)->Unk_1655c90();
}

// 0x7101682390
void* Unk_1682390(void* a0, void* a1) {
    Unk_1682390_Self* self = static_cast<Unk_1682390_Self*>(a0);
    void* p0 = self->field_360;
    Unk_1690c70(p0, a1, self->vf21());
    return self->field_360;
}

// 0x71016823e0
void Unk_16823e0(void* a0, u64 a1) {
    Unk_1696350(a0, a1);
    nn::socket::InetHtonl(*reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83bc));
    nn::socket::InetHtonl(*reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83c8));
    nn::socket::InetHtonl(*reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83d4));
    nn::socket::InetHtonl(*reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83e0));
    nn::socket::InetHtonl(*reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83ec));
    nn::socket::InetHtonl(*reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x83f8));
    nn::socket::InetHtonl(*reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x8404));
    nn::socket::InetHtonl(*reinterpret_cast<u32*>(static_cast<u8*>(a0) + 0x8410));
}
