// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct CriticalSection; } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <u32 N> struct Unk_Block1 { u8 bytes[N]; };
struct Unk_24510d8 {
    virtual ~Unk_24510d8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_24510d8(u32);
    u8 _8[0x8];
};
struct Unk_2450910 : Unk_24510d8 {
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
    ~Unk_2450910();
    Unk_2450910(u32, u64);
    u64 field_10;
    u64 field_18;
    bool field_20;
    u8 _21[0x7];
    void* field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_2450910, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2450910, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2450910, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2450910, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2450910, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2450910, field_38, 0x38);
struct Unk_16010d0_Self_168;
struct Unk_2451550 : Unk_2450910 {
    virtual void vf32();
    virtual void vf33();
    ~Unk_2451550();
    Unk_2451550(u32, u64);
    u8 _40[0x8];
    void* field_48;
    u64 field_50;
    u64 field_58;
    void* field_60;
    u64 field_68;
    u64 field_70;
    bool field_78;
    u8 _79[0x7];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    void* field_98;
    u64 field_a0;
    u64 field_a8;
    void* field_b0;
    void* field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    bool field_e0;
    u8 _e1[0x3];
    u32 field_e4;
    u8 field_e8[0x18];
    u16 field_100;
    u8 _102[0x6];
    void* field_108;
    u64 field_110;
    u64 field_118;
    void* field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    void* field_150;
    u64 field_158;
    u64 field_160;
    Unk_16010d0_Self_168* field_168;
    u8 field_170[0x48];
    u16 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_2451550, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2451550, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2451550, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2451550, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2451550, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2451550, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2451550, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2451550, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2451550, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2451550, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2451550, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2451550, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2451550, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2451550, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2451550, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2451550, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2451550, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2451550, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2451550, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2451550, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2451550, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_2451550, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2451550, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2451550, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2451550, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2451550, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2451550, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2451550, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2451550, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2451550, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2451550, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2451550, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2451550, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_2451550, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2451550, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2451550, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_2451550, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2451550, field_1b8, 0x1b8);
struct nn::nex::CriticalSection {
    CriticalSection(u32, bool);
    void operator=(const nn::nex::CriticalSection&);
};
struct Unk_16010d0_Local38 {
    Unk_16010d0_Local38() {}
    Unk_16010d0_Local38(const Unk_16010d0_Local38&);
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16010d0_Local38, field_0, 0x0);
struct Unk_16010d0_Self_168 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u64 field_10;
    void* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16010d0_Self_168, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16010d0_Self_168, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16010d0_Self_168, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16010d0_Self_168, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16010d0_Self_168, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16010d0_Self_168, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16010d0_Self_168, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16010d0_Self_168, field_38, 0x38);
struct Unk_16010d0_S0 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16010d0_S0, field_10, 0x10);
struct Unk_2452af8 {
    virtual void vf0();
    virtual void vf1();
    Unk_2452af8() {}
};
struct Unk_2451908 {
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
    Unk_2451908();
    u8 _8[0x4];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_2451908, field_c, 0xc);
struct Unk_1613ab0_S0 {
    u64 _0[0x3];
    u64 field_18;
    struct {
        u8 _20[0x18];
    };
    u8 _38[0x8];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u8 _60[0x48];
    struct {
        u8 _a8[0x61];
    };
    u8 _109[0xf];
    struct {
        u8 _118[0x28];
    };
    u32 field_140;
    u8 _144[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1613ab0_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1613ab0_S0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1613ab0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1613ab0_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1613ab0_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1613ab0_S0, field_140, 0x140);
struct Unk_1613ab0_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x150];
    u8 field_168[0x10];
    u64 field_178;
    struct {
        u8 field_180[0x18];
    };
    u8 _198[0x8];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u8 field_1c0[0x48];
    struct {
        u8 field_208[0x61];
    };
    u8 _269[0xf];
    struct {
        u8 field_278[0x28];
    };
    u32 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_1613ab0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1613ab0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1613ab0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_1613ab0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1613ab0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1613ab0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_1613ab0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_1613ab0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_1613ab0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_1613ab0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_1613ab0_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_1613ab0_Self, field_2a0, 0x2a0);
void Unk_15d7c90();
void Unk_15ecc20(void*);
u32* Unk_6a5230(void*);
Unk_16010d0_Local38 Unk_15b8d60();
u32 Unk_15baeb0(u32);
void Unk_15cdb70(void*, u64, u64);
void Unk_16012f0(void*) __attribute__((visibility("hidden")));
Unk_16010d0_Self_168* Unk_15b6dc0(u64);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern u8 Unk_27f3770;
extern "C" void* memcpy(void*, const void*, unsigned long);
template <class T, u32 N>
inline T* Unk_GetInstance() {
    u8* slot = reinterpret_cast<u8*>(&Unk_27f3770) + N;
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            struct Threads {
                u8** begin;
                u8** end;
            };
            Threads* threads = *reinterpret_cast<Threads**>(reinterpret_cast<u8*>(&Unk_27f3770) + 0xa0);
            if (index >= static_cast<size_t>(threads->end - threads->begin)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = threads->begin[index] + (N - 8);
        }
    }
    return *reinterpret_cast<T**>(slot);
}
inline Unk_2450910::Unk_2450910(u32 a0, u64 a1) : Unk_24510d8(a0) {
    field_10 = 0;
    field_18 = a1;
    field_20 = false;
    field_30 = 0;
    field_38 = 0;
    field_28 = &field_30;
    Unk_15d7c90();
}

inline Unk_2451908::Unk_2451908() {
    field_c = static_cast<u32>(-1);
}

// 0x71016010d0
Unk_2451550::Unk_2451550(u32 a0, u64 a1) : Unk_2450910(a0, a1) {
    void* p0 = field_e8;
    field_50 = 0;
    field_48 = &field_50;
    field_68 = 0;
    field_70 = 0;
    field_80 = 0;
    field_88 = 0;
    field_58 = 0;
    field_60 = &field_68;
    field_78 = false;
    field_a0 = 0;
    field_90 = 0;
    field_98 = &field_a0;
    field_c8 = 0;
    field_d0 = 0;
    field_d8 = 0;
    field_a8 = 0;
    field_b0 = &field_b0;
    field_b8 = &field_b0;
    field_c0 = 0;
    Unk_15ecc20(p0);
    field_100 = 0;
    new (reinterpret_cast<u8*>(this) + 0xf8) Unk_2452af8;
    field_128 = 0;
    field_130 = 0;
    field_138 = 0;
    field_140 = 0;
    nn::nex::CriticalSection* p1 = reinterpret_cast<nn::nex::CriticalSection*>(field_170);
    field_108 = &field_110;
    field_110 = 0;
    field_118 = 0;
    field_120 = &field_128;
    field_158 = 0;
    field_160 = 0;
    field_148 = 0;
    field_150 = &field_158;
    new (p1) nn::nex::CriticalSection(0x4000, true);
    field_1b8 = 0;
    field_e0 = false;
    u32 v1;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        v1 = v0;
    } else {
        v1 = 0;
    }
    field_e4 = v1;
    field_18 = a1;
    Unk_16010d0_Local38 l0 = Unk_15b8d60();
    u32 v2 = l0.field_0;
    field_100 = Unk_15baeb0(0xffff) + v2;
    Unk_16010d0_S0* p2 = Unk_GetInstance<Unk_16010d0_S0, 0x28>();
    void* p4;
    if (p2 != nullptr) {
        void* p3 = p2->field_10;
        p4 = p3;
    } else {
        p4 = nullptr;
    }
    Unk_15cdb70(p4, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16012f0)), reinterpret_cast<u64>(this));
    Unk_16010d0_Self_168* r0 = Unk_15b6dc0(0x40);
    if (r0 != nullptr) {
        r0->field_10 = 0;
        new (r0) Unk_2451908();
        r0->field_8 = a0;
        r0->field_18 = &r0->field_20;
        r0->field_20 = 0;
        r0->field_28 = 0;
        r0->field_30 = 0;
        r0->field_38 = 0;
    }
    field_168 = r0;
}

// 0x7101613ab0
void Unk_1613ab0(void* a0, u32 a1) {
    Unk_1613ab0_Self* self = static_cast<Unk_1613ab0_Self*>(a0);
    void* p0 = self->field_10;
    u64 v0 = self->field_178;
    Unk_1613ab0_S0* p1 = &static_cast<Unk_1613ab0_S0*>(p0)[a1];
    void* p2 = self->field_168;
    memcpy(reinterpret_cast<u8*>(p1) + 0x8, static_cast<const void*>(p2), v0);
    p1->field_18 = v0;
    *reinterpret_cast<Unk_Block<0x18>*>(reinterpret_cast<u8*>(p1) + 0x20) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_180);
    p1->field_40 = self->field_1a0;
    p1->field_48 = self->field_1a8;
    nn::nex::CriticalSection* p3 = reinterpret_cast<nn::nex::CriticalSection*>(reinterpret_cast<u8*>(p1) + 0x60);
    u64 v1 = self->field_1b0;
    u64 v2 = self->field_1b8;
    void* p4 = self->field_1c0;
    p1->field_50 = v1;
    p1->field_58 = v2;
    *p3 = *static_cast<nn::nex::CriticalSection*>(p4);
    *reinterpret_cast<Unk_Block1<0x61>*>(reinterpret_cast<u8*>(p1) + 0xa8) = *reinterpret_cast<Unk_Block1<0x61>*>(self->field_208);
    *reinterpret_cast<Unk_Block<0x28>*>(reinterpret_cast<u8*>(p1) + 0x118) = *reinterpret_cast<Unk_Block<0x28>*>(self->field_278);
    p1->field_140 = self->field_2a0;
}
