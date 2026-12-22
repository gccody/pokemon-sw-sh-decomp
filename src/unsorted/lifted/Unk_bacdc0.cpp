// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_bacdc0_Self_5d0;
struct Unk_bacdc0_Self_5d8;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u64 _0[0xba];
    Unk_bacdc0_Self_5d0* field_5d0;
    Unk_bacdc0_Self_5d8* field_5d8;
    u8 _5e0[0x10];
    u64 field_5f0;
    u64 field_5f8;
    u64 field_600;
    u64 field_608;
    u8 field_610[0x60];
    u64 field_670;
    u64 field_678;
    u64 field_680;
    u64 field_688;
    u8 field_690[0x60];
    u64 field_6f0;
    u64 field_6f8;
    u64 field_700;
    u64 field_708;
    u8 field_710[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_710, 0x710);
struct Unk_bacdc0_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bacdc0_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bacdc0_Self_5d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bacdc0_Self_5d8, field_48, 0x48);
struct Unk_bacdc0_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bacdc0_Self_5d0, field_48, 0x48);
struct Unk_23d3240_0 {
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
    u8 _8[0x40];
};
struct Unk_23d3240_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d3240_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d3240 : Unk_23d3240_0, Unk_23d3240_48, Unk_23d3240_50 {
    void vf0();
    Unk_23d3240() {}
};
struct Unk_23d3130_0 {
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
    u8 _8[0x40];
};
struct Unk_23d3130_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d3130_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d3130 : Unk_23d3130_0, Unk_23d3130_48, Unk_23d3130_50 {
    void vf0();
    Unk_23d3130() {}
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_240b0d8;
struct Unk_bb3720_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_240b0d8* vf2(u64, u64);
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
};
struct Unk_240b0d8 {
    Unk_240b0d8(u32, const void*, u64, u32);
    u64 _0[0x1];
    Unk_bb3720_Self_8* field_8;
    Unk_240b0d8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_240b0d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240b0d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240b0d8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240b0d8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_240b0d8, field_48, 0x48);
struct Unk_bb3720_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb3720_Self {
    u64 _0[0x1];
    Unk_bb3720_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_bb3720_Self, field_8, 0x8);
struct Unk_bb3720_Local2998 {
    u8 _0[0x1];
    u8 field_1[0x2957];
};
PKMN_OFFSET_ASSERT(Unk_bb3720_Local2998, field_1, 0x1);
struct Unk_bb4600_Self_1d0;
struct Unk_bb4600_Self_1d8;
struct Unk_bb4600_Self_1e0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u64 _0[0x12];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0xa0];
    Unk_bb4600_Self_1d0* field_1d0;
    Unk_bb4600_Self_1d8* field_1d8;
    Unk_bb4600_Self_1e0* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_1e0, 0x1e0);
struct Unk_bb4600_Self_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb4600_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb4600_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb4600_Self_1e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb4600_Self_1e0, field_48, 0x48);
struct Unk_bb4600_Self_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb4600_Self_1d8, field_48, 0x48);
struct Unk_bb4600_Self_1d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb4600_Self_1d0, field_48, 0x48);
struct Unk_23d3560_0 {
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
    u8 _8[0x40];
};
struct Unk_23d3560_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d3560_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x138];
};
struct Unk_23d3560_190 {
    virtual void vf190_0();
    virtual void vf190_1();
    virtual void vf190_2();
    virtual void vf190_3();
    virtual void vf190_4();
    virtual void vf190_5();
    virtual void vf190_6();
    virtual void vf190_7();
    virtual void vf190_8();
    virtual void vf190_9();
};
struct Unk_23d3560_198 {
    virtual void vf198_0();
    virtual void vf198_1();
    virtual void vf198_2();
    virtual void vf198_3();
    virtual void vf198_4();
    virtual void vf198_5();
    virtual void vf198_6();
    virtual void vf198_7();
};
struct Unk_23d3560_1a0 {
    virtual void vf1a0_0();
    virtual void vf1a0_1();
};
struct Unk_23d3560_1a8 {
    virtual void vf1a8_0();
};
struct Unk_23d3560 : Unk_23d3560_0,
                     Unk_23d3560_48,
                     Unk_23d3560_50,
                     Unk_23d3560_190,
                     Unk_23d3560_198,
                     Unk_23d3560_1a0,
                     Unk_23d3560_1a8 {
    void vf0();
    Unk_23d3560() {}
};
struct Unk_23d3e88_0 {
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
    u8 _8[0x40];
};
struct Unk_23d3e88_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d3e88_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d3e88 : Unk_23d3e88_0, Unk_23d3e88_48, Unk_23d3e88_50 {
    void vf0();
    Unk_23d3e88() {}
};
struct Unk_bb5810_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_bb5810_Self_8, field_54, 0x54);
struct Unk_bb5810_Self_0 {
    u64 _0[0x36];
    u32 field_1b0;
    u8 _1b4[0x16];
    bool field_1ca;
};
PKMN_OFFSET_ASSERT(Unk_bb5810_Self_0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_bb5810_Self_0, field_1ca, 0x1ca);
struct Unk_bb5810_Self {
    Unk_bb5810_Self_0* field_0;
    Unk_bb5810_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_bb5810_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bb5810_Self, field_8, 0x8);
struct Unk_bb58e0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_bb58e0_Self_8, field_54, 0x54);
struct Unk_bb58e0_Self_0 {
    u64 _0[0x36];
    u32 field_1b0;
    u8 _1b4[0x16];
    bool field_1ca;
};
PKMN_OFFSET_ASSERT(Unk_bb58e0_Self_0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_bb58e0_Self_0, field_1ca, 0x1ca);
struct Unk_bb58e0_Self {
    Unk_bb58e0_Self_0* field_0;
    Unk_bb58e0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_bb58e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bb58e0_Self, field_8, 0x8);
struct Unk_bb59c0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_bb59c0_Self_8, field_54, 0x54);
struct Unk_bb59c0_Self_0 {
    u64 _0[0x36];
    u32 field_1b0;
    u8 _1b4[0x16];
    bool field_1ca;
};
PKMN_OFFSET_ASSERT(Unk_bb59c0_Self_0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_bb59c0_Self_0, field_1ca, 0x1ca);
struct Unk_bb59c0_Self {
    Unk_bb59c0_Self_0* field_0;
    Unk_bb59c0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_bb59c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bb59c0_Self, field_8, 0x8);
extern "C" void* memset(void*, int, unsigned long);
void Unk_138cb20(u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_1049bd0(void*, const Unk_239a418_Ref<Unk_239a418>&);
extern void* Unk_27d92e8;
extern u32 Unk_2771620;

// 0x7100bacdc0
void Unk_bacdc0(void* a0) {
    new (a0) Unk_23d3240;
    u64 v0 = static_cast<Unk_23f4660*>(a0)->field_6f8;
    if (v0 != 0) {
        void* p0 = static_cast<Unk_23f4660*>(a0)->field_710;
        static_cast<Unk_23f4660*>(a0)->field_708 = 0;
        static_cast<Unk_23f4660*>(a0)->field_700 = 0;
        static_cast<Unk_23f4660*>(a0)->field_6f8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_6f0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = static_cast<Unk_23f4660*>(a0)->field_678;
    if (v1 != 0) {
        void* p1 = static_cast<Unk_23f4660*>(a0)->field_690;
        static_cast<Unk_23f4660*>(a0)->field_688 = 0;
        static_cast<Unk_23f4660*>(a0)->field_680 = 0;
        static_cast<Unk_23f4660*>(a0)->field_678 = 0;
        static_cast<Unk_23f4660*>(a0)->field_670 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    u64 v2 = static_cast<Unk_23f4660*>(a0)->field_5f8;
    if (v2 != 0) {
        void* p2 = static_cast<Unk_23f4660*>(a0)->field_610;
        static_cast<Unk_23f4660*>(a0)->field_608 = 0;
        static_cast<Unk_23f4660*>(a0)->field_600 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5f8 = 0;
        static_cast<Unk_23f4660*>(a0)->field_5f0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p2);
    }
    new (a0) Unk_23d3130;
    Unk_bacdc0_Self_5d8* p3 = static_cast<Unk_23f4660*>(a0)->field_5d8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_bacdc0_Self_5d8_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_5d8 = nullptr;
    }
    Unk_bacdc0_Self_5d0* p4 = static_cast<Unk_23f4660*>(a0)->field_5d0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bacdc0_Self_5d0_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_5d0 = nullptr;
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x7100bb3720
void Unk_bb3720(void* a0) {
    Unk_bb3720_Self* self = static_cast<Unk_bb3720_Self*>(a0);
    void* p0 = Unk_27d92e8;
    if (p0 == nullptr) {
        return;
    }
    Unk_240b0d8* l1;
    Unk_bb3720_Local2998 l0;
    memset(&l0, 0, 0x2955);
    Unk_138cb20(reinterpret_cast<u64>(&l0));
    Unk_bb3720_Self_8* p1 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1);
    ++r0->field_80;
    Unk_240b0d8* r1 = p1->vf2(0xb0, 8);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_240b0d8(1, reinterpret_cast<const void*>(l0.field_1), 0x2944, 2);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0xb0;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_bb3720_Local38_0_48*>(&r1->field_48)->vf2();
    }
    l1 = r1;
    Unk_1049bd0(p0, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_240b0d8* p2 = l1;
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_bb3720_Local38_0_48*>(&p2->field_48)->vf3();
    l1 = nullptr;
}

// 0x7100bb4600
void Unk_bb4600(void* a0) {
    new (a0) Unk_23d3560;
    Unk_bb4600_Self_1e0* p0 = static_cast<Unk_23f43c8*>(a0)->field_1e0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bb4600_Self_1e0_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_1e0 = nullptr;
    }
    Unk_bb4600_Self_1d8* p1 = static_cast<Unk_23f43c8*>(a0)->field_1d8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bb4600_Self_1d8_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_1d8 = nullptr;
    }
    Unk_bb4600_Self_1d0* p2 = static_cast<Unk_23f43c8*>(a0)->field_1d0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_bb4600_Self_1d0_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_1d0 = nullptr;
    }
    new (a0) Unk_23d3e88;
    u64 v0 = static_cast<Unk_23f43c8*>(a0)->field_118;
    if (v0 != 0) {
        void* p3 = static_cast<Unk_23f43c8*>(a0)->field_130;
        static_cast<Unk_23f43c8*>(a0)->field_120 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_128 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_110 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p3);
    }
    u64 v1 = static_cast<Unk_23f43c8*>(a0)->field_98;
    if (v1 != 0) {
        void* p4 = static_cast<Unk_23f43c8*>(a0)->field_b0;
        static_cast<Unk_23f43c8*>(a0)->field_a0 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_a8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_90 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p4);
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x7100bb5810
void Unk_bb5810(void* a0) {
    Unk_bb5810_Self* self = static_cast<Unk_bb5810_Self*>(a0);
    Unk_bb5810_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_bb5810_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_1b0 = 0x1a;
    p1->field_1ca = false;
}

// 0x7100bb58e0
void Unk_bb58e0(void* a0) {
    Unk_bb58e0_Self* self = static_cast<Unk_bb58e0_Self*>(a0);
    Unk_bb58e0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_bb58e0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (p1->field_1b0 != 0xb) {
        p1->field_1b0 = 0xd;
    }
    p1->field_1ca = false;
}

// 0x7100bb59c0
void Unk_bb59c0(void* a0) {
    Unk_bb59c0_Self* self = static_cast<Unk_bb59c0_Self*>(a0);
    Unk_bb59c0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_bb59c0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_1b0 = 0x1a;
    p1->field_1ca = false;
}
