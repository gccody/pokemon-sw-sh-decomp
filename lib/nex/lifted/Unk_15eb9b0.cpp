// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct CriticalSection; } }
namespace nn { namespace nex { struct InetAddress; } }
namespace nn { namespace nex { struct ObjectThreadRoot; } }
namespace nn { namespace nex { struct PseudoGlobalVariableRoot; } }
namespace nn { namespace nex { struct String; } }
void Unk_15b6e10(void*);
struct nn::nex::PseudoGlobalVariableRoot {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    ~PseudoGlobalVariableRoot();
    u8 _8[0x70];
    u8 field_78[0x148];
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::PseudoGlobalVariableRoot, field_78, 0x78);
PKMN_OFFSET_ASSERT(nn::nex::PseudoGlobalVariableRoot, field_1c0, 0x1c0);
struct nn::nex::CriticalSection {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    ~CriticalSection();
};
struct Unk_2452d08 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_2452d08() {}
};
struct Unk_2451110 {
    virtual void vf0();
    virtual void vf1();
    Unk_2451110() {}
};
struct Unk_2451130 {
    virtual void vf0();
    virtual void vf1();
    Unk_2451130() {}
};
struct Unk_15eba50_Self {
    u8 _0[0x28];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15eba50_Self, field_28, 0x28);
struct Unk_15ebba0_Self {
    u8 _0[0x60];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ebba0_Self, field_60, 0x60);
struct Unk_15ebfc0_Self {
    u8 _0[0x10];
    u8 field_10[0x90];
    u8 field_a0[0x90];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ebfc0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15ebfc0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15ebfc0_Self, field_130, 0x130);
struct nn::nex::InetAddress {
    ~InetAddress();
};
struct Unk_2451170 {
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
    Unk_2451170() {}
};
struct Unk_15eddd0_Self_320;
struct Unk_2451268_0 {
    virtual ~Unk_2451268_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_2451268 : Unk_2451268_0 {
    ~Unk_2451268();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 field_8;
    u8 _9[0x7];
    u8 field_10[0x8];
    u16* field_18;
    u16* field_20;
    u8 _28[0x8];
    u64 field_30;
    u64 field_38;
    u8 _40[0x8];
    u8 field_48[0x48];
    u8 field_90[0x68];
    u8 field_f8[0x8];
    u16* field_100;
    u16* field_108;
    u8 _110[0x8];
    u64 field_118;
    u64 field_120;
    u8 _128[0x8];
    u8 field_130[0x48];
    u8 field_178[0x68];
    u8 field_1e0[0x8];
    u16* field_1e8;
    u16* field_1f0;
    u8 _1f8[0x8];
    u64 field_200;
    u64 field_208;
    u8 _210[0x8];
    u8 field_218[0x48];
    u8 field_260[0x68];
    u8 field_2c8[0x10];
    u64 field_2d8;
    u8 _2e0[0x40];
    Unk_15eddd0_Self_320* field_320;
};
PKMN_OFFSET_ASSERT(Unk_2451268, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2451268, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2451268, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2451268, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2451268, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2451268, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2451268, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2451268, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2451268, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2451268, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2451268, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2451268, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2451268, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2451268, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2451268, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_2451268, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_2451268, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_2451268, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_2451268, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_2451268, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_2451268, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_2451268, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_2451268, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_2451268, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_2451268, field_320, 0x320);
struct Unk_15eddd0_Self_320 {
    virtual void vf0();
    virtual void vf1();
    u8 _8[0x48];
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_15eddd0_Self_320, field_50, 0x50);
struct Unk_15bbdb0 {
    ~Unk_15bbdb0();
};
struct Unk_2451ac8 {
    ~Unk_2451ac8();
    u8 _0[0x1f0];
    u8 field_1f0[0x38];
    u8 field_228[0x38];
    u8 field_260[0x38];
    u8 field_298[0xe8];
    u8 field_380[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_380, 0x380);
struct nn::nex::Buffer {
    ~Buffer();
};
struct Unk_2451b20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_2451b20() {}
};
struct Unk_1610060_Self {
    u8 _0[0x10];
    u8 field_10[0x8];
    void* field_18;
    u8 _20[0x8];
    u8 field_28[0x8];
    void* field_30;
    u8 _38[0x10];
    u8 field_48[0x50];
    u8 field_98[0x8];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1610060_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1610060_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1610060_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1610060_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1610060_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1610060_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1610060_Self, field_a0, 0xa0);
struct Unk_24519c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_24519c8() {}
};
struct Unk_16178e0_Self {
    u8 _0[0x10];
    u8 field_10[0x130];
    u8 field_140[0x30];
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16178e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16178e0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16178e0_Self, field_170, 0x170);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_2453290 {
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
    Unk_2453290() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_1618a40_Self {
    u8 _0[0x10];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1618a40_Self, field_10, 0x10);
struct Unk_24534e8 {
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
    Unk_24534e8() {}
};
void Unk_15ceec0(void*, nn::nex::PseudoGlobalVariableRoot*);
extern u8 Unk_27f3828;
void Unk_15bbef0_signal(Unk_15bbdb0*);
void Unk_15ba7a0(nn::nex::ObjectThreadRoot*, s32);
void Unk_15ee6e0(void*, u16);
void Unk_15b9390(u64);
void Unk_15f6730(void*);
void Unk_16124b0(u64, void*);
void Unk_1611ec0(u64, void*);
void Unk_1611e60(u64, void*);
void Unk_1628340(void*);

// 0x71015eb9b0
void Unk_15eb9b0(void* a0) {
    new (a0) Unk_2452d08;
    Unk_15ceec0(&Unk_27f3828, static_cast<nn::nex::PseudoGlobalVariableRoot*>(a0));
    static_cast<nn::nex::PseudoGlobalVariableRoot*>(a0)->vf3();
    new (static_cast<u8*>(a0) + 0x160) Unk_2451130;
    new (static_cast<u8*>(a0) + 0x198) Unk_2451110;
    reinterpret_cast<nn::nex::CriticalSection*>(static_cast<nn::nex::PseudoGlobalVariableRoot*>(a0)->field_1c0)->~CriticalSection();
    new (static_cast<u8*>(a0) + 0x18) Unk_2451130;
    new (static_cast<u8*>(a0) + 0x50) Unk_2451110;
    reinterpret_cast<nn::nex::CriticalSection*>(static_cast<nn::nex::PseudoGlobalVariableRoot*>(a0)->field_78)->~CriticalSection();
    static_cast<nn::nex::PseudoGlobalVariableRoot*>(a0)->~PseudoGlobalVariableRoot();
}

// 0x71015eba50
void Unk_15eba50(void* a0) {
    Unk_15eba50_Self* self = static_cast<Unk_15eba50_Self*>(a0);
    new (self) Unk_2451110;
    reinterpret_cast<nn::nex::CriticalSection*>(self->field_28)->~CriticalSection();
}

// 0x71015ebba0
void Unk_15ebba0(void* a0) {
    Unk_15ebba0_Self* self = static_cast<Unk_15ebba0_Self*>(a0);
    new (self) Unk_2451130;
    new (reinterpret_cast<u8*>(self) + 0x38) Unk_2451110;
    reinterpret_cast<nn::nex::CriticalSection*>(self->field_60)->~CriticalSection();
}

// 0x71015ebfc0
void Unk_15ebfc0(void* a0) {
    Unk_15ebfc0_Self* self = static_cast<Unk_15ebfc0_Self*>(a0);
    new (self) Unk_2451170;
    reinterpret_cast<nn::nex::InetAddress*>(self->field_130)->~InetAddress();
    reinterpret_cast<nn::nex::InetAddress*>(self->field_a0)->~InetAddress();
    reinterpret_cast<nn::nex::InetAddress*>(self->field_10)->~InetAddress();
}

// 0x71015eddd0
Unk_2451268::~Unk_2451268() {
    nn::nex::CriticalSection* p0;
    Unk_15bbdb0* p1;
    Unk_15eddd0_Self_320* p2;
    Unk_15eddd0_Self_320* p3;
    Unk_15eddd0_Self_320* p4;
    u16* p5;
    u16* p6;
    u16* p7;
    u64 v0;
    u16* p8;
    u16* p9;
    u16* p10;
    u16* p11;
    u64 v1;
    u16* p12;
    u16* p13;
    u16* p14;
    u16* p15;
    u64 v2;
    u16* p16;
    p0 = reinterpret_cast<nn::nex::CriticalSection*>(&field_2d8);
    if (field_8 != 0) {
        p1 = reinterpret_cast<Unk_15bbdb0*>(field_2c8);
    } else {
        p0->vf2();
        field_8 = 1;
        Unk_15bbef0_signal(reinterpret_cast<Unk_15bbdb0*>(field_2c8));
        p0->vf4();
        p2 = field_320;
        if (p2 != nullptr) {
            if (p2->field_50 != 0) {
                Unk_15ba7a0(reinterpret_cast<nn::nex::ObjectThreadRoot*>(p2), -1);
                p3 = field_320;
                if (p3 == nullptr) {
                    label0:;
                    field_320 = nullptr;
                    p1 = reinterpret_cast<Unk_15bbdb0*>(field_2c8);
                    goto label1;
                }
                p4 = p3;
            } else {
                p4 = p2;
            }
            p4->vf1();
            goto label0;
        }
        p1 = reinterpret_cast<Unk_15bbdb0*>(field_2c8);
    }
    label1:;
    p0->~CriticalSection();
    p1->~Unk_15bbdb0();
    p5 = field_1e8;
    p6 = p5;
    while (p6 != field_1f0) {
        Unk_15ee6e0(field_1e0, *p6);
        p7 = field_1e8;
        p6 = p7;
    }
    reinterpret_cast<nn::nex::CriticalSection*>(field_260)->~CriticalSection();
    reinterpret_cast<nn::nex::CriticalSection*>(field_218)->~CriticalSection();
    v0 = field_200;
    if (v0 != 0) {
        field_208 = v0;
        Unk_15b9390(v0);
    }
    p8 = field_1e8;
    if (p8 != nullptr) {
        field_1f0 = p8;
        Unk_15b9390(reinterpret_cast<u64>(p8));
    }
    p9 = field_100;
    p10 = p9;
    while (p10 != field_108) {
        Unk_15ee6e0(field_f8, *p10);
        p11 = field_100;
        p10 = p11;
    }
    reinterpret_cast<nn::nex::CriticalSection*>(field_178)->~CriticalSection();
    reinterpret_cast<nn::nex::CriticalSection*>(field_130)->~CriticalSection();
    v1 = field_118;
    if (v1 != 0) {
        field_120 = v1;
        Unk_15b9390(v1);
    }
    p12 = field_100;
    if (p12 != nullptr) {
        field_108 = p12;
        Unk_15b9390(reinterpret_cast<u64>(p12));
    }
    p13 = field_18;
    p14 = p13;
    while (p14 != field_20) {
        Unk_15ee6e0(field_10, *p14);
        p15 = field_18;
        p14 = p15;
    }
    reinterpret_cast<nn::nex::CriticalSection*>(field_90)->~CriticalSection();
    reinterpret_cast<nn::nex::CriticalSection*>(field_48)->~CriticalSection();
    v2 = field_30;
    if (v2 != 0) {
        field_38 = v2;
        Unk_15b9390(v2);
    }
    p16 = field_18;
    if (p16 != nullptr) {
        field_20 = p16;
        Unk_15b9390(reinterpret_cast<u64>(p16));
        return;
    }
}

// 0x710160fad0
void Unk_160fad0(void* a0) {
    new (a0) Unk_2451b20;
    Unk_15f6730(static_cast<Unk_2451ac8*>(a0)->field_380);
    Unk_15f6730(static_cast<Unk_2451ac8*>(a0)->field_298);
    reinterpret_cast<nn::nex::Buffer*>(static_cast<Unk_2451ac8*>(a0)->field_260)->~Buffer();
    reinterpret_cast<nn::nex::Buffer*>(static_cast<Unk_2451ac8*>(a0)->field_228)->~Buffer();
    reinterpret_cast<nn::nex::Buffer*>(static_cast<Unk_2451ac8*>(a0)->field_1f0)->~Buffer();
    static_cast<Unk_2451ac8*>(a0)->~Unk_2451ac8();
}

// 0x7101610060
void Unk_1610060(void* a0) {
    Unk_1610060_Self* self = static_cast<Unk_1610060_Self*>(a0);
    new (self) Unk_24519c8;
    Unk_16124b0(reinterpret_cast<u64>(self->field_98), self->field_a0);
    reinterpret_cast<nn::nex::CriticalSection*>(self->field_48)->~CriticalSection();
    Unk_1611ec0(reinterpret_cast<u64>(self->field_28), self->field_30);
    Unk_1611e60(reinterpret_cast<u64>(self->field_10), self->field_18);
}

// 0x71016178e0
void Unk_16178e0(void* a0) {
    Unk_16178e0_Self* self = static_cast<Unk_16178e0_Self*>(a0);
    new (self) Unk_2453290;
    new (reinterpret_cast<u8*>(self) + 0x170) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_170)->Unk_15bc310();
    new (reinterpret_cast<u8*>(self) + 0x140) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_140)->Unk_15bc310();
    Unk_1628340(self->field_10);
}

// 0x7101618a40
void Unk_1618a40(void* a0) {
    Unk_1618a40_Self* self = static_cast<Unk_1618a40_Self*>(a0);
    new (self) Unk_24534e8;
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_10)->Unk_15bc310();
}
