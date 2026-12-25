// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct CriticalSection; } }
namespace nn { namespace nex { struct InetAddress; } }
namespace nn { namespace nex { struct String; } }
struct Unk_15e88a0_Self_130;
struct Unk_15e88a0_Self_138;
struct Unk_15e88a0_Self_1d8;
struct Unk_15e88a0_Self_1e0;
struct Unk_15e88a0_Self {
    u64 _0[0x1];
    u8 field_8[0x48];
    u8 field_50[0xa0];
    u8 field_f0[0x10];
    u16* field_100;
    u16* field_108;
    u8 _110[0x20];
    Unk_15e88a0_Self_130* field_130;
    Unk_15e88a0_Self_138* field_138;
    u64 field_140;
    u8 _148[0x8];
    u8 field_150[0x30];
    u8 field_180[0x58];
    Unk_15e88a0_Self_1d8* field_1d8;
    Unk_15e88a0_Self_1e0* field_1e0;
    Unk_15e88a0_Self_1e0* field_1e8;
    u8 _1f0[0x8];
    u8 field_1f8[0x90];
    u8 field_288[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self, field_288, 0x288);
struct Unk_15e88a0_Self_1e0_0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15e88a0_Self_1e0_8 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15e88a0_Self_1e0_10 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15e88a0_Self_1e0_18 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::String {
    void Unk_15bc310();
};
struct nn::nex::InetAddress {
    ~InetAddress();
};
struct Unk_15e88a0_Self_130_8 {
    Unk_15e88a0_Self_130* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self_130_8, field_0, 0x0);
struct nn::nex::CriticalSection {
    ~CriticalSection();
};
struct Unk_15e88a0_Self_1e0 {
    Unk_15e88a0_Self_1e0_0* field_0;
    Unk_15e88a0_Self_1e0_8* field_8;
    Unk_15e88a0_Self_1e0_10* field_10;
    Unk_15e88a0_Self_1e0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self_1e0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self_1e0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self_1e0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self_1e0, field_18, 0x18);
struct Unk_15e88a0_Self_1d8 {
    u64 _0[0x1];
    u8 field_8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self_1d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self_1d8, field_10, 0x10);
struct Unk_15e88a0_Self_138 {
    Unk_15e88a0_Self_130* field_0;
    Unk_15e88a0_Self_138* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self_138, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self_138, field_8, 0x8);
struct Unk_15e88a0_Self_130 {
    u64 _0[0x1];
    Unk_15e88a0_Self_130_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15e88a0_Self_130, field_8, 0x8);
struct Unk_2450fd0 {
    virtual ~Unk_2450fd0();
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
    Unk_2450fd0() {}
};
struct Unk_2450d00 {
    virtual void vf0();
    virtual void vf1();
    Unk_2450d00() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_24511e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24511e8() {}
};
void Unk_1610970(u64, void*);
void Unk_15b6e10(void*);
void Unk_15b9390(u64);
void Unk_15ece10(void*, u32, u8);

// 0x71015e88a0
void Unk_15e88a0(void* a0) {
    Unk_15e88a0_Self* self = static_cast<Unk_15e88a0_Self*>(a0);
    new (self) Unk_2450fd0;
    Unk_15e88a0_Self_1e0_0* p0 = self->field_1e0->field_0;
    if (p0 != nullptr) {
        p0->vf1();
    }
    Unk_15e88a0_Self_1e0* p1 = self->field_1e0;
    Unk_15e88a0_Self_1e0_8* p2 = p1->field_8;
    Unk_15e88a0_Self_1e0* p4;
    if (p2 != nullptr) {
        p2->vf1();
        Unk_15e88a0_Self_1e0* p3 = self->field_1e0;
        p4 = p3;
    } else {
        p4 = p1;
    }
    Unk_15e88a0_Self_1e0_10* p5 = p4->field_10;
    Unk_15e88a0_Self_1e0* p7;
    if (p5 != nullptr) {
        p5->vf1();
        Unk_15e88a0_Self_1e0* p6 = self->field_1e0;
        p7 = p6;
    } else {
        p7 = p4;
    }
    Unk_15e88a0_Self_1e0_18* p8 = p7->field_18;
    if (p8 != nullptr) {
        p8->vf1();
    }
    Unk_15e88a0_Self_1d8* p9 = self->field_1d8;
    if (p9 != nullptr) {
        Unk_1610970(reinterpret_cast<u64>(p9->field_8), p9->field_10);
        Unk_15b6e10(p9);
    }
    new (reinterpret_cast<u8*>(self) + 0x288) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_288)->Unk_15bc310();
    reinterpret_cast<nn::nex::InetAddress*>(self->field_1f8)->~InetAddress();
    Unk_15e88a0_Self_1e0* p10 = self->field_1e0;
    if (p10 != nullptr) {
        self->field_1e8 = p10;
        Unk_15b9390(reinterpret_cast<u64>(p10));
    }
    new (reinterpret_cast<u8*>(self) + 0x148) Unk_2450d00;
    new (reinterpret_cast<u8*>(self) + 0x180) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_180)->Unk_15bc310();
    new (reinterpret_cast<u8*>(self) + 0x150) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_150)->Unk_15bc310();
    Unk_15e88a0_Self_138* p11 = reinterpret_cast<Unk_15e88a0_Self_138*>(&self->field_130);
    if (self->field_140 != 0) {
        Unk_15e88a0_Self_130* p12 = self->field_130;
        Unk_15e88a0_Self_138* p13 = self->field_138;
        Unk_15e88a0_Self_130_8* p14 = p12->field_8;
        Unk_15e88a0_Self_130* p15 = p13->field_0;
        p15->field_8 = p14;
        p12->field_8->field_0 = p15;
        self->field_140 = 0;
        Unk_15e88a0_Self_138* p16 = p13;
        while (p16 != p11) {
            Unk_15e88a0_Self_138* p17 = p16->field_8;
            Unk_15b9390(reinterpret_cast<u64>(p16));
            p16 = p17;
        }
    }
    new (reinterpret_cast<u8*>(self) + 0xf0) Unk_24511e8;
    u16* p18;
    for (;;) {
        p18 = self->field_100;
        if (p18 == self->field_108) {
            break;
        }
        u16 v0 = *p18;
        u8 v1 = v0 >> 8;
        Unk_15ece10(self->field_f0, static_cast<u8>(v0), v1);
    }
    if (p18 != nullptr) {
        self->field_108 = p18;
        Unk_15b9390(reinterpret_cast<u64>(p18));
    }
    reinterpret_cast<nn::nex::CriticalSection*>(self->field_50)->~CriticalSection();
    reinterpret_cast<nn::nex::CriticalSection*>(self->field_8)->~CriticalSection();
}
