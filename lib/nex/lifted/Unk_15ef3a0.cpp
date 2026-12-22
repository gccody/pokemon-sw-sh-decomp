// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_1611dc0_Node;
struct Unk_1611e10_Node;
namespace nn { namespace nex { struct CriticalSection; } }
namespace nn { namespace nex { struct InetAddress; } }
namespace nn { namespace nex { struct PseudoGlobalVariableRoot; } }
namespace nn { namespace nex { struct String; } }
struct Unk_15ef3a0_Self_8;
struct Unk_15ef3a0_Self {
    u64 _0[0x1];
    Unk_15ef3a0_Self_8* field_8;
    u8 _10[0x1];
    u8 field_11;
    u8 _12[0xe];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ef3a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15ef3a0_Self, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_15ef3a0_Self, field_20, 0x20);
struct Unk_15ef3a0_Self_8_10;
struct Unk_15ef3a0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 _c[0x4];
    Unk_15ef3a0_Self_8_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15ef3a0_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15ef3a0_Self_8, field_10, 0x10);
struct nn::nex::InetAddress {
    ~InetAddress();
};
struct Unk_15ef3a0_Self_8_10 {
    u64 _0[0x1e];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ef3a0_Self_8_10, field_f0, 0xf0);
struct Unk_24512a8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24512a8() {}
};
struct Unk_2452778 {
    virtual void vf0();
    virtual void vf1();
    Unk_2452778(u64, u32, u32, u64, u32);
    u8 _8[0x38];
    u8 field_40;
    u8 _41[0x1f];
    u8 field_60;
    u8 _61[0x97];
    u8 field_f8[0x2];
    u16 field_fa;
    u8 _fc[0xf4];
    u64 field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_2452778, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2452778, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2452778, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2452778, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_2452778, field_1f0, 0x1f0);
struct Unk_15ef8a0_Self {
    u64 _0[0x6];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_15ef8a0_Self, field_30, 0x30);
struct Unk_2451a60 {
    Unk_2451a60(u64, u32, u32, u64, u32);
};
struct Unk_160b190_Self_10;
struct Unk_160b190_Self_18;
struct Unk_160b190_Self {
    u8 _0[0x9];
    u8 field_9;
    u8 _a[0x6];
    Unk_160b190_Self_10* field_10;
    Unk_160b190_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_160b190_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_160b190_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_160b190_Self, field_18, 0x18);
struct Unk_160b190_Self_18_c0;
struct Unk_160b190_Self_18 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 _c[0xb4];
    Unk_160b190_Self_18_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_160b190_Self_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160b190_Self_18, field_c0, 0xc0);
struct Unk_160b190_Self_10 {
    u64 _0[0x1];
    u8 field_8[0x8];
    void* field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_160b190_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160b190_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_160b190_Self_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_160b190_Self_10, field_28, 0x28);
struct Unk_160b190_Self_18_c0 {
    u64 _0[0x1e];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_160b190_Self_18_c0, field_f0, 0xf0);
struct Unk_24519a8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24519a8() {}
};
struct Unk_160c220_Self {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_160c220_Self, field_40, 0x40);
struct Unk_160c220_Local28 {
    Unk_160c220_Local28() {}
    Unk_160c220_Local28(const Unk_160c220_Local28&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_160c220_Local28, field_0, 0x0);
struct Unk_1610120_Self_10;
struct Unk_1610120_Self {
    u64 _0[0x2];
    Unk_1610120_Self_10* field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
    void* field_28;
    u8 _30[0x8];
    u8 field_38[0x8];
    void* field_40;
    u8 _48[0x8];
    u8 field_50[0x8];
    void* field_58;
    u8 _60[0x8];
    u64 field_68;
    u8 _70[0x1];
    bool field_71;
};
PKMN_OFFSET_ASSERT(Unk_1610120_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1610120_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1610120_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1610120_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1610120_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1610120_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1610120_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1610120_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1610120_Self, field_71, 0x71);
struct Unk_1610120_Self_10 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_2451228 {
    virtual void vf0();
    virtual void vf1();
    Unk_2451228() {}
};
struct Unk_24510b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_24510b0() {}
};
struct Unk_1611ec0_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0x10];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1611ec0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1611ec0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1611ec0_Arg1, field_20, 0x20);
struct Unk_244fbf8 {
    virtual ~Unk_244fbf8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_244fbf8();
    u8 _8[0x8];
};
struct Unk_24537f8 : Unk_244fbf8 {
    virtual void vf7();
    ~Unk_24537f8();
    Unk_24537f8();
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x48];
    u32 field_68;
    u8 field_6c[0xf0];
    u32 field_15c;
    u8 _160[0x8];
    u8 field_168[0x48];
    u32 field_1b0;
    u8 field_1b4[0xf0];
    u32 field_2a4;
};
PKMN_OFFSET_ASSERT(Unk_24537f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24537f8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24537f8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24537f8, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_24537f8, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_24537f8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_24537f8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_24537f8, field_1b4, 0x1b4);
PKMN_OFFSET_ASSERT(Unk_24537f8, field_2a4, 0x2a4);
struct nn::nex::CriticalSection {
    CriticalSection(u32, bool);
    void operator=(const nn::nex::CriticalSection&);
};
struct Unk_244f438 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_244f438() {}
};
struct Unk_1617940_Self {
    u64 _0[0x2];
    u8 field_10[0x130];
    u8 field_140[0x30];
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1617940_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1617940_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1617940_Self, field_170, 0x170);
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
struct Unk_27f9000_Data {
    u64 _0[0x8a];
    u16 field_450;
};
PKMN_OFFSET_ASSERT(Unk_27f9000_Data, field_450, 0x450);
struct Unk_1618200_Self {
    u64 _0[0x1];
    u8 field_8[0x80];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1618200_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1618200_Self, field_88, 0x88);
struct Unk_1618200_Arg1 {
    u64 _0[0x1];
    u8 field_8[0x80];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1618200_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1618200_Arg1, field_88, 0x88);
struct Unk_2453368 {
    virtual void vf0();
    virtual void vf1();
    Unk_2453368(u32, u32);
    u8 field_8[0x1];
    u8 field_9;
    u16 field_a;
    u32 field_c;
    u8 _10[0x78];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_2453368, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2453368, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_2453368, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_2453368, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_2453368, field_88, 0x88);
struct Unk_1618620_S0 {
    u64 _0[0x10];
};
struct Unk_1618870_Self_8;
struct Unk_1618870_Self {
    u32 field_0;
    u8 _4[0x4];
    Unk_1618870_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1618870_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1618870_Self, field_8, 0x8);
struct Unk_1618870_S0;
struct Unk_1618870_Self_8;
struct Unk_1618a30_Self {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1618a30_Self, field_8, 0x8);
struct Unk_24533a8 {
    ~Unk_24533a8();
};
struct Unk_1621ff0_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1621ff0_Self, field_10, 0x10);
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
struct Unk_1623070_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0xa0];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1623070_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1623070_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1623070_Arg1, field_b0, 0xb0);
struct Unk_24537c0 {
    Unk_24537c0();
};
struct Unk_1623230_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0x10];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1623230_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1623230_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1623230_Arg1, field_20, 0x20);
struct Unk_1624b30_Self_10_8;
struct Unk_1624b30_Self_10 {
    u64 _0[0x1];
    Unk_1624b30_Self_10_8* field_8;
    Unk_1624b30_Self_10_8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1624b30_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1624b30_Self_10, field_10, 0x10);
struct Unk_1624b30_Self {
    u64 _0[0x2];
    Unk_1624b30_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1624b30_Self, field_10, 0x10);
struct Unk_1624b30_Self_10_8;
struct Unk_1624bd0_Self_10 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1624bd0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1624bd0_Self_10, field_8, 0x8);
struct Unk_1624bd0_Self {
    u64 _0[0x2];
    Unk_1624bd0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1624bd0_Self, field_10, 0x10);
struct Unk_1624c30_Self_10_0;
struct Unk_1624c30_Self_10 {
    Unk_1624c30_Self_10_0* field_0;
    Unk_1624c30_Self_10_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1624c30_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1624c30_Self_10, field_8, 0x8);
struct Unk_1624c30_Self {
    u64 _0[0x2];
    Unk_1624c30_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1624c30_Self, field_10, 0x10);
struct Unk_1624c30_Self_10_0;
u32 Unk_15ece10(void*, u8, u8);
void Unk_15d8640(void*);
void Unk_15b6e10(void*);
Unk_2452778* Unk_15b6dc0(u64);
Unk_2452778* Unk_15bbf80(u64, u32);
extern "C" void* memset(void*, int, unsigned long);
void Unk_1611dc0(void*, Unk_1611dc0_Node*);
void Unk_1611e10(void*, Unk_1611e10_Node*);
Unk_160c220_Local28 Unk_15b8d60();
void Unk_160bf20(void*);
extern u32 Unk_27f3b18;
void Unk_15b9390(u64);
void Unk_1611190(u64, void*);
void Unk_1610dd0(u64, void*);
void Unk_1611ec0(u64, void*);
extern u8 Unk_27f9198 __attribute__((visibility("hidden")));
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_15cee20(void*, nn::nex::PseudoGlobalVariableRoot*);
extern u8 Unk_27f3828;
extern u64 Unk_244fbf0;
void Unk_1628340(void*);
extern Unk_27f9000_Data Unk_27f9000 __attribute__((visibility("hidden")));
namespace nn { namespace socket { u32 InetHtonl(u32); }}
namespace nn { namespace socket { u16 InetHtons(u16); }}
void Unk_1618640(void*, void*);
void Unk_15bbf60(void*);
void Unk_1623070(u64, void*);
void Unk_161ec10(void*);
void Unk_1623230(u64, void*);

// 0x71015ef3a0
void Unk_15ef3a0(void* a0) {
    Unk_15ef3a0_Self* self = static_cast<Unk_15ef3a0_Self*>(a0);
    new (self) Unk_24512a8;
    if (self->field_11 != 0) {
        Unk_15ef3a0_Self_8* p0 = self->field_8;
        Unk_15ef3a0_Self_8_10* p1 = p0->field_10;
        if (p1 != nullptr) {
            self->field_11 = ~Unk_15ece10(p1->field_f0, static_cast<u8>(p0->field_8), 0xf) & 1;
        }
        Unk_15d8640(self);
    }
    Unk_15ef3a0_Self_8* p2 = self->field_8;
    if (p2 != nullptr) {
        p2->vf1();
    }
    reinterpret_cast<nn::nex::InetAddress*>(self->field_20)->~InetAddress();
    Unk_15b6e10(self);
}

// 0x71015ef8a0
Unk_2452778* Unk_15ef8a0(void* a0, u32 a1) {
    Unk_15ef8a0_Self* self = static_cast<Unk_15ef8a0_Self*>(a0);
    Unk_2452778* p0;
    if (self == nullptr || !(self->field_30 & 4)) {
        Unk_2452778* r0 = Unk_15b6dc0(0x238);
        if (r0 != nullptr) {
            new (r0) Unk_2451a60(0, 0xf, 0, reinterpret_cast<u64>(self), 0);
            p0 = r0;
        } else {
            p0 = r0;
        }
    } else {
        Unk_2452778* r1 = Unk_15bbf80(0x238, 0);
        if (r1 == nullptr) {
            return r1;
        }
        new (r1) Unk_2452778(0, 0xf, 0, reinterpret_cast<u64>(self), 0);
        if (r1->field_60 & 0x40 && r1->field_1f0 == 0) {
            r1->vf1();
            return nullptr;
        }
        p0 = r1;
    }
    memset(p0->field_f8, 0, 0x1c);
    p0->field_40 = -48;
    p0->field_fa = a1 & 0xf;
    return p0;
}

// 0x710160b190
void Unk_160b190(void* a0) {
    Unk_160b190_Self* self = static_cast<Unk_160b190_Self*>(a0);
    new (self) Unk_24519a8;
    if (self->field_9 != 0) {
        Unk_160b190_Self_18* p0 = self->field_18;
        Unk_160b190_Self_18_c0* p1 = p0->field_c0;
        if (p1 != nullptr) {
            self->field_9 = ~Unk_15ece10(p1->field_f0, static_cast<u8>(p0->field_8), 1) & 1;
        }
    }
    Unk_160b190_Self_10* p2 = self->field_10;
    if (p2 != nullptr) {
        Unk_1611dc0(p2->field_20, static_cast<Unk_1611dc0_Node*>(p2->field_28));
        Unk_1611e10(p2->field_8, static_cast<Unk_1611e10_Node*>(p2->field_10));
        Unk_15b6e10(p2);
    }
    Unk_160b190_Self_18* p3 = self->field_18;
    if (p3 != nullptr) {
        p3->vf1();
    }
    Unk_15b6e10(self);
}

// 0x710160c220
void Unk_160c220(void* a0, void* a1) {
    Unk_160c220_Self* self = static_cast<Unk_160c220_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    if (Unk_27f3b18 == 0) {
        return;
    }
    u64 v1;
    if (p1_ != nullptr) {
        u64 v0 = *p1_;
        v1 = v0;
    } else {
        Unk_160c220_Local28 l0 = Unk_15b8d60();
        u64 v2 = l0.field_0;
        v1 = v2;
    }
    if (static_cast<s64>(v1 - self->field_40) <= static_cast<s64>(static_cast<u64>(Unk_27f3b18))) {
        return;
    }
    self->field_40 = v1;
    Unk_160bf20(self);
}

// 0x7101610120
void Unk_1610120(void* a0) {
    Unk_1610120_Self* self = static_cast<Unk_1610120_Self*>(a0);
    new (self) Unk_2451228;
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_24510b0;
    u64 v0 = self->field_68;
    if (v0 != 0) {
        Unk_15b9390(v0 - 4);
        self->field_68 = 0;
        self->field_71 = false;
    }
    Unk_1610120_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        p0->vf1();
    }
    Unk_1611190(reinterpret_cast<u64>(self->field_50), self->field_58);
    Unk_1611190(reinterpret_cast<u64>(self->field_38), self->field_40);
    Unk_1610dd0(reinterpret_cast<u64>(self->field_20), self->field_28);
    Unk_15b6e10(self);
}

// 0x7101611ec0
void Unk_1611ec0(u64 a0, void* a1) {
    Unk_1611ec0_Arg1* p1_ = static_cast<Unk_1611ec0_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_1611ec0(a0, p1_->field_0);
    Unk_1611ec0(a0, p1_->field_8);
    reinterpret_cast<nn::nex::InetAddress*>(p1_->field_20)->~InetAddress();
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}

// 0x7101616910
void Unk_1616910() {
    memset(&Unk_27f9198, 0, 0x10);
}

// 0x7101616930
Unk_24537f8::Unk_24537f8() : Unk_244fbf8() {
    new (reinterpret_cast<nn::nex::CriticalSection*>(field_20)) nn::nex::CriticalSection(0x20000000, true);
    new (reinterpret_cast<u8*>(this) + 0x20) Unk_244f438;
    void* p0 = field_6c;
    void* p1 = &field_68;
    field_68 = 0;
    field_15c = 0;
    memset(p0, 0, 0xf0);
    new (reinterpret_cast<nn::nex::CriticalSection*>(field_168)) nn::nex::CriticalSection(0x20000000, true);
    void* p2 = field_1b4;
    new (reinterpret_cast<u8*>(this) + 0x168) Unk_244f438;
    void* p3 = &field_1b0;
    field_1b0 = 0;
    field_2a4 = 0;
    memset(p2, 0, 0xf0);
    reinterpret_cast<nn::nex::CriticalSection*>(field_20)->operator=(*reinterpret_cast<nn::nex::CriticalSection*>(field_168));
    memcpy(p1, static_cast<const void*>(p3), 0xf8);
    field_10 = 0;
    Unk_15cee20(&Unk_27f3828, reinterpret_cast<nn::nex::PseudoGlobalVariableRoot*>(this));
    if (Unk_244fbf0 >= 2) {
        vf2();
        return;
    }
}

// 0x7101617940
void Unk_1617940(void* a0) {
    Unk_1617940_Self* self = static_cast<Unk_1617940_Self*>(a0);
    new (self) Unk_2453290;
    new (reinterpret_cast<u8*>(self) + 0x170) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_170)->Unk_15bc310();
    new (reinterpret_cast<u8*>(self) + 0x140) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_140)->Unk_15bc310();
    Unk_1628340(self->field_10);
    Unk_15b6e10(self);
}

// 0x71016179c0
bool Unk_16179c0(void*, void* a1) {
    u16* p1_ = static_cast<u16*>(a1);
    u16 v0 = Unk_27f9000.field_450;
    s32 v1 = (v0 == 0xffff ? v0 + 1 : v0) + 1;
    Unk_27f9000.field_450 = v1;
    *p1_ = v1;
    return true;
}

// 0x7101618200
Unk_1618200_Self* Unk_1618200(void* a0, void* a1) {
    Unk_1618200_Self* self = static_cast<Unk_1618200_Self*>(a0);
    Unk_1618200_Arg1* p1_ = static_cast<Unk_1618200_Arg1*>(a1);
    memcpy(self->field_8, reinterpret_cast<const void*>(p1_->field_8), 0x80);
    self->field_88 = p1_->field_88;
    return self;
}

// 0x7101618440
Unk_2453368::Unk_2453368(u32 a0, u32 a1) {
    memset(field_8, 0, 0x10);
    field_88 = 0;
    field_9 = 2;
    field_c = nn::socket::InetHtonl(a0);
    field_a = nn::socket::InetHtons(static_cast<u16>(a1));
}

// 0x7101618620
void Unk_1618620(void* a0, u64) {
    Unk_1618620_S0 l0;
    Unk_1618640(a0, &l0);
}

// 0x7101618870
void Unk_1618870(void* a0) {
    Unk_1618870_Self* self = static_cast<Unk_1618870_Self*>(a0);
    Unk_1618870_Self_8* p0 = self->field_8;
    self->field_0 = 0;
    if (p0 == nullptr) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x8);
    if (v0 != 0) {
        u64 v1 = v0 * 0x38;
        do {
            Unk_1618870_S0* p1 = reinterpret_cast<Unk_1618870_S0*>(reinterpret_cast<u8*>(p0) + v1);
            new (reinterpret_cast<u8*>(p1) - 0x28) Unk_23a2630;
            reinterpret_cast<nn::nex::String*>(reinterpret_cast<u8*>(p1) - 0x28)->Unk_15bc310();
            v1 = v1 - 0x38;
        } while (v1 != 0);
    }
    Unk_15bbf60(reinterpret_cast<u8*>(p0) - 0x8);
    self->field_8 = nullptr;
}

// 0x7101618a30
u64 Unk_1618a30(void* a0, u32 a1) {
    Unk_1618a30_Self* self = static_cast<Unk_1618a30_Self*>(a0);
    return self->field_8 + static_cast<u64>(a1) * 0x38;
}

// 0x71016199b0
void Unk_16199b0(void* a0) {
    static_cast<Unk_24533a8*>(a0)->~Unk_24533a8();
    Unk_15b6e10(a0);
}

// 0x7101621ff0
void Unk_1621ff0(void* a0) {
    Unk_1621ff0_Self* self = static_cast<Unk_1621ff0_Self*>(a0);
    new (self) Unk_24534e8;
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_10)->Unk_15bc310();
    Unk_15b6e10(self);
}

// 0x7101623070
void Unk_1623070(u64 a0, void* a1) {
    Unk_1623070_Arg1* p1_ = static_cast<Unk_1623070_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_1623070(a0, p1_->field_0);
    Unk_1623070(a0, p1_->field_8);
    Unk_161ec10(p1_->field_b0);
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}

// 0x7101623230
void Unk_1623230(u64 a0, void* a1) {
    Unk_1623230_Arg1* p1_ = static_cast<Unk_1623230_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_1623230(a0, p1_->field_0);
    Unk_1623230(a0, p1_->field_8);
    new (reinterpret_cast<Unk_24537c0*>(p1_->field_20)) Unk_24537c0();
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}

// 0x7101624b30
void Unk_1624b30(void* a0) {
    Unk_1624b30_Self* self = static_cast<Unk_1624b30_Self*>(a0);
    Unk_1624b30_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_1624b30_Self_10_8* p1 = p0->field_8;
    if (p1 != nullptr) {
        Unk_1624b30_Self_10_8* p2 = p0->field_10;
        if (p2 != p1) {
            Unk_1624b30_Self_10_8* p3 = p2;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(reinterpret_cast<u8*>(p3) - 0x10))(reinterpret_cast<u8*>(p3) - 0x10);
                p3 = reinterpret_cast<Unk_1624b30_Self_10_8*>(reinterpret_cast<u8*>(p3) - 0x10);
            } while (p1 != p3);
        }
        p0->field_10 = p1;
        Unk_15b9390(reinterpret_cast<u64>(p0->field_8));
    }
    Unk_15b6e10(p0);
}

// 0x7101624bd0
void Unk_1624bd0(void* a0) {
    Unk_1624bd0_Self* self = static_cast<Unk_1624bd0_Self*>(a0);
    Unk_1624bd0_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    u64 v0 = p0->field_0;
    if (v0 != 0) {
        p0->field_8 = v0;
        Unk_15b9390(v0);
    }
    Unk_15b6e10(p0);
}

// 0x7101624c30
void Unk_1624c30(void* a0) {
    Unk_1624c30_Self* self = static_cast<Unk_1624c30_Self*>(a0);
    Unk_1624c30_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_1624c30_Self_10_0* p1 = p0->field_0;
    if (p1 != nullptr) {
        Unk_1624c30_Self_10_0* p2 = p0->field_8;
        if (p2 != p1) {
            Unk_1624c30_Self_10_0* p3 = p2;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(reinterpret_cast<u8*>(p3) - 0x10))(reinterpret_cast<u8*>(p3) - 0x10);
                p3 = reinterpret_cast<Unk_1624c30_Self_10_0*>(reinterpret_cast<u8*>(p3) - 0x10);
            } while (p1 != p3);
        }
        p0->field_8 = p1;
        Unk_15b9390(reinterpret_cast<u64>(p0->field_0));
    }
    Unk_15b6e10(p0);
}
