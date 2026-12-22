// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_11061d0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_23f4318_0 {
    virtual ~Unk_23f4318_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual ~Unk_23f4318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4318_50() {}
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    ~Unk_23f4318();
    u8 _58[0x20];
};
struct Unk_f21af0_Self_78;
struct Unk_f21af0_Self_d8;
struct Unk_f21af0_Self_e0;
struct Unk_f21af0_Self_e8;
struct Unk_f21af0_Self_f0;
struct Unk_f21af0_Self_f8;
struct Unk_f21af0_Self_100;
struct Unk_f21af0_Self_108;
struct Unk_f21af0_Self_110;
struct Unk_23fbb10 : Unk_23f4318 {
    ~Unk_23fbb10();
    static void operator delete(void*) {}
    Unk_f21af0_Self_78* field_78;
    u8 _80[0x58];
    Unk_f21af0_Self_d8* field_d8;
    Unk_f21af0_Self_e0* field_e0;
    Unk_f21af0_Self_e8* field_e8;
    Unk_f21af0_Self_f0* field_f0;
    Unk_f21af0_Self_f8* field_f8;
    Unk_f21af0_Self_100* field_100;
    Unk_f21af0_Self_108* field_108;
    Unk_f21af0_Self_110* field_110;
};
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_110, 0x110);
struct Unk_f21af0_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f21af0_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f21af0_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f21af0_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f21af0_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f21af0_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f21af0_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f21af0_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f21af0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f21af0_Self_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_110, field_48, 0x48);
struct Unk_f21af0_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_108, field_48, 0x48);
struct Unk_f21af0_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_100, field_48, 0x48);
struct Unk_f21af0_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_f8, field_48, 0x48);
struct Unk_f21af0_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_f0, field_48, 0x48);
struct Unk_f21af0_Self_e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_e8, field_48, 0x48);
struct Unk_f21af0_Self_e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_e0, field_48, 0x48);
struct Unk_f21af0_Self_d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_d8, field_48, 0x48);
struct Unk_f21af0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21af0_Self_78, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f4660;
struct Unk_f22c00_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4660* vf2(u64, u64);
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
struct Unk_23f4660 {
    Unk_23f4660(void*, const char*, u64);
    u64 _0[0x1];
    Unk_f22c00_Arg1* field_8;
    Unk_23f4660* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5f4];
    u32 field_61c;
    u8 field_620[0x10];
    u8 field_630[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_61c, 0x61c);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_630, 0x630);
struct Unk_2443000 {
    Unk_2443000();
};
struct Unk_23fd330_0 {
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
    u8 _8[0x40];
};
struct Unk_23fd330_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23fd330_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23fd330 : Unk_23fd330_0, Unk_23fd330_48, Unk_23fd330_50 {
    void vf0();
    Unk_23fd330() {}
};
struct Unk_23fb840 {
    virtual ~Unk_23fb840();
    virtual void vf2();
    virtual void vf3();
    Unk_23fb840() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_11061d0_set(Unk_11061d0*);
extern u32 Unk_2771620;

// 0x7100f21af0
Unk_23fbb10::~Unk_23fbb10() {
    Unk_f21af0_Self_110* p0 = field_110;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f21af0_Self_110_48*>(&p0->field_48)->vf3();
        field_110 = nullptr;
    }
    Unk_f21af0_Self_108* p1 = field_108;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f21af0_Self_108_48*>(&p1->field_48)->vf3();
        field_108 = nullptr;
    }
    Unk_f21af0_Self_100* p2 = field_100;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f21af0_Self_100_48*>(&p2->field_48)->vf3();
        field_100 = nullptr;
    }
    Unk_f21af0_Self_f8* p3 = field_f8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f21af0_Self_f8_48*>(&p3->field_48)->vf3();
        field_f8 = nullptr;
    }
    Unk_f21af0_Self_f0* p4 = field_f0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f21af0_Self_f0_48*>(&p4->field_48)->vf3();
        field_f0 = nullptr;
    }
    Unk_f21af0_Self_e8* p5 = field_e8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f21af0_Self_e8_48*>(&p5->field_48)->vf3();
        field_e8 = nullptr;
    }
    Unk_f21af0_Self_e0* p6 = field_e0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f21af0_Self_e0_48*>(&p6->field_48)->vf3();
        field_e0 = nullptr;
    }
    Unk_f21af0_Self_d8* p7 = field_d8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f21af0_Self_d8_48*>(&p7->field_48)->vf3();
        field_d8 = nullptr;
    }
    Unk_f21af0_Self_78* p8 = field_78;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_f21af0_Self_78_48*>(&p8->field_48)->vf3();
        field_78 = nullptr;
    }
}

// 0x7100f22c00
Unk_23f4660* Unk_f22c00(void*, void* a1, void* a2, void* a3, void* a4) {
    Unk_f22c00_Arg1* p1_ = static_cast<Unk_f22c00_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    void** p3_ = static_cast<void**>(a3);
    u64* p4_ = static_cast<u64*>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f4660* r1 = p1_->vf2(0xa00, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_);
    r1->field_61c = 0;
    new (r1) Unk_23fd330;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x611) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x60c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x604) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x5fc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x5f4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x5ec) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x5e4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x5dc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x5d4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x5cc) = 0;
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(r1->field_620));
    new (reinterpret_cast<Unk_2443000*>(r1->field_630)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0x630) Unk_23fb840;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xa00;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
