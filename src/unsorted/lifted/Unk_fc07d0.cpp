// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_fc07d0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc07d0_Self_0;
struct Unk_fc07d0_Self_8;
struct Unk_fc07d0_Self_10;
struct Unk_fc07d0_Self_f0;
struct Unk_fc07d0_Self_f8;
struct Unk_fc07d0_Self_100;
struct Unk_fc07d0_Self_1e0;
struct Unk_fc07d0_Self_1e8;
struct Unk_fc07d0_Self_1f0;
struct Unk_fc07d0_Self_2d0;
struct Unk_fc07d0_Self_2d8;
struct Unk_fc07d0_Self_2e0;
struct Unk_fc07d0_Self {
    Unk_fc07d0_Self_0* field_0;
    Unk_fc07d0_Self_8* field_8;
    Unk_fc07d0_Self_10* field_10;
    u8 field_18[0xd8];
    Unk_fc07d0_Self_f0* field_f0;
    Unk_fc07d0_Self_f8* field_f8;
    Unk_fc07d0_Self_100* field_100;
    u8 field_108[0xd8];
    Unk_fc07d0_Self_1e0* field_1e0;
    Unk_fc07d0_Self_1e8* field_1e8;
    Unk_fc07d0_Self_1f0* field_1f0;
    u8 field_1f8[0xd8];
    Unk_fc07d0_Self_2d0* field_2d0;
    Unk_fc07d0_Self_2d8* field_2d8;
    Unk_fc07d0_Self_2e0* field_2e0;
    u8 field_2e8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self, field_2e8, 0x2e8);
struct Unk_fc07d0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc07d0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc07d0_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc07d0_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc07d0_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc07d0_Self_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc07d0_Self_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc07d0_Self_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc07d0_Self_2d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc07d0_Self_2d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc07d0_Self_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc07d0_Arg1 {
    Unk_fc07d0_Self_0* field_0;
    Unk_fc07d0_Self_8* field_8;
    Unk_fc07d0_Self_10* field_10;
    u8 field_18[0xd8];
    Unk_fc07d0_Self_f0* field_f0;
    Unk_fc07d0_Self_f8* field_f8;
    Unk_fc07d0_Self_100* field_100;
    u8 field_108[0xd8];
    Unk_fc07d0_Self_1e0* field_1e0;
    Unk_fc07d0_Self_1e8* field_1e8;
    Unk_fc07d0_Self_1f0* field_1f0;
    u8 field_1f8[0xd8];
    Unk_fc07d0_Self_2d0* field_2d0;
    Unk_fc07d0_Self_2d8* field_2d8;
    Unk_fc07d0_Self_2e0* field_2e0;
    u8 field_2e8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fc07d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Arg1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Arg1, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Arg1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Arg1, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Arg1, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Arg1, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Arg1, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Arg1, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Arg1, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Arg1, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Arg1, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_fc07d0_Arg1, field_2e8, 0x2e8);
struct Unk_fc07d0_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self_0, field_48, 0x48);
struct Unk_fc07d0_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self_8, field_48, 0x48);
struct Unk_fc07d0_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self_10, field_48, 0x48);
struct Unk_fc07d0_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self_f0, field_48, 0x48);
struct Unk_fc07d0_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self_f8, field_48, 0x48);
struct Unk_fc07d0_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self_100, field_48, 0x48);
struct Unk_fc07d0_Self_1e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self_1e0, field_48, 0x48);
struct Unk_fc07d0_Self_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self_1e8, field_48, 0x48);
struct Unk_fc07d0_Self_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self_1f0, field_48, 0x48);
struct Unk_fc07d0_Self_2d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self_2d0, field_48, 0x48);
struct Unk_fc07d0_Self_2d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self_2d8, field_48, 0x48);
struct Unk_fc07d0_Self_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc07d0_Self_2e0, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f4e40;
struct Unk_fc4650_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4e40* vf2(u64, u64);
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
struct Unk_fc4650_Local148_d0;
struct Unk_23f4e40 {
    Unk_23f4e40();
    u64 _0[0x1];
    Unk_fc4650_Arg1* field_8;
    Unk_23f4e40* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x60];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    Unk_fc4650_Local148_d0* field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_e8, 0xe8);
struct Unk_fc4650_Local148_d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc4650_Local148_d0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u8 field_54;
};
PKMN_OFFSET_ASSERT(Unk_fc4650_Local148_d0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fc4650_Local148_d0, field_54, 0x54);
struct Unk_fc4650_S0 {
    u64 _0[0x1];
};
struct Unk_2402f68_0 {
    virtual ~Unk_2402f68_0();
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
struct Unk_2402f68_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2402f68_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2402f68 : Unk_2402f68_0, Unk_2402f68_48, Unk_2402f68_50 {
    ~Unk_2402f68();
    Unk_2402f68() {}
};
extern "C" void* memcpy(void*, const void*, unsigned long);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_fc4650_Local148_d0* Unk_fc47d0(void*, void*);
extern u32 Unk_2771620;

// 0x7100fc07d0
Unk_fc07d0_Self* Unk_fc07d0(void* a0, void* a1) {
    Unk_fc07d0_Self* self = static_cast<Unk_fc07d0_Self*>(a0);
    Unk_fc07d0_Arg1* p1_ = static_cast<Unk_fc07d0_Arg1*>(a1);
    Unk_fc07d0_Self_0* p0 = p1_->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_0_48*>(&p0->field_48)->vf2();
    }
    Unk_fc07d0_Self_0* p1 = self->field_0;
    self->field_0 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_0_48*>(&p1->field_48)->vf3();
    }
    Unk_fc07d0_Self_8* p2 = p1_->field_8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_8_48*>(&p2->field_48)->vf2();
    }
    Unk_fc07d0_Self_8* p3 = self->field_8;
    self->field_8 = p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_8_48*>(&p3->field_48)->vf3();
    }
    Unk_fc07d0_Self_10* p4 = p1_->field_10;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_10_48*>(&p4->field_48)->vf2();
    }
    Unk_fc07d0_Self_10* p5 = self->field_10;
    self->field_10 = p4;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_10_48*>(&p5->field_48)->vf3();
    }
    void* p6 = p1_->field_18;
    memcpy(self->field_18, static_cast<const void*>(p6), 0xd8);
    Unk_fc07d0_Self_f0* p7 = p1_->field_f0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_f0_48*>(&p7->field_48)->vf2();
    }
    Unk_fc07d0_Self_f0* p8 = self->field_f0;
    self->field_f0 = p7;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_f0_48*>(&p8->field_48)->vf3();
    }
    Unk_fc07d0_Self_f8* p9 = p1_->field_f8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_f8_48*>(&p9->field_48)->vf2();
    }
    Unk_fc07d0_Self_f8* p10 = self->field_f8;
    self->field_f8 = p9;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_f8_48*>(&p10->field_48)->vf3();
    }
    Unk_fc07d0_Self_100* p11 = p1_->field_100;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_100_48*>(&p11->field_48)->vf2();
    }
    Unk_fc07d0_Self_100* p12 = self->field_100;
    self->field_100 = p11;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_100_48*>(&p12->field_48)->vf3();
    }
    void* p13 = p1_->field_108;
    memcpy(self->field_108, static_cast<const void*>(p13), 0xd8);
    Unk_fc07d0_Self_1e0* p14 = p1_->field_1e0;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_1e0_48*>(&p14->field_48)->vf2();
    }
    Unk_fc07d0_Self_1e0* p15 = self->field_1e0;
    self->field_1e0 = p14;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_1e0_48*>(&p15->field_48)->vf3();
    }
    Unk_fc07d0_Self_1e8* p16 = p1_->field_1e8;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_1e8_48*>(&p16->field_48)->vf2();
    }
    Unk_fc07d0_Self_1e8* p17 = self->field_1e8;
    self->field_1e8 = p16;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_1e8_48*>(&p17->field_48)->vf3();
    }
    Unk_fc07d0_Self_1f0* p18 = p1_->field_1f0;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_1f0_48*>(&p18->field_48)->vf2();
    }
    Unk_fc07d0_Self_1f0* p19 = self->field_1f0;
    self->field_1f0 = p18;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_1f0_48*>(&p19->field_48)->vf3();
    }
    void* p20 = p1_->field_1f8;
    memcpy(self->field_1f8, static_cast<const void*>(p20), 0xd8);
    Unk_fc07d0_Self_2d0* p21 = p1_->field_2d0;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_2d0_48*>(&p21->field_48)->vf2();
    }
    Unk_fc07d0_Self_2d0* p22 = self->field_2d0;
    self->field_2d0 = p21;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_2d0_48*>(&p22->field_48)->vf3();
    }
    Unk_fc07d0_Self_2d8* p23 = p1_->field_2d8;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_2d8_48*>(&p23->field_48)->vf2();
    }
    Unk_fc07d0_Self_2d8* p24 = self->field_2d8;
    self->field_2d8 = p23;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_2d8_48*>(&p24->field_48)->vf3();
    }
    Unk_fc07d0_Self_2e0* p25 = p1_->field_2e0;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_2e0_48*>(&p25->field_48)->vf2();
    }
    Unk_fc07d0_Self_2e0* p26 = self->field_2e0;
    self->field_2e0 = p25;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_fc07d0_Self_2e0_48*>(&p26->field_48)->vf3();
    }
    void* p27 = p1_->field_2e8;
    memcpy(self->field_2e8, static_cast<const void*>(p27), 0xd8);
    return self;
}

// 0x7100fc4650
Unk_23f4e40* Unk_fc4650(void*, void* a1, void* a2) {
    Unk_fc4650_Arg1* p1_ = static_cast<Unk_fc4650_Arg1*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f4e40* r1 = p1_->vf2(0xf0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u8 v1 = *p2_;
    new (r1) Unk_23f4e40();
    r1->field_e8 = 0;
    new (r1) Unk_2402f68;
    r1->field_d8 = 0;
    r1->field_e0 = 0;
    r1->field_c8 = 0;
    r1->field_d0 = nullptr;
    r1->field_b8 = 0;
    r1->field_c0 = 0;
    r1->field_a8 = 0;
    r1->field_b0 = 0;
    r1->field_98 = 0;
    r1->field_a0 = 0;
    r1->field_88 = 0;
    r1->field_90 = 0;
    Unk_fc4650_S0 l1;
    Unk_23f4e40 l0;
    new (&l0) Unk_2402f68;
    l0.field_88 = 0;
    l0.field_e0 = 0;
    l0.field_e8 = 0;
    l0.field_d0 = nullptr;
    l0.field_d8 = 0;
    l0.field_c0 = 0;
    l0.field_c8 = 0;
    l0.field_b0 = 0;
    l0.field_b8 = 0;
    l0.field_a0 = 0;
    l0.field_a8 = 0;
    l0.field_90 = 0;
    l0.field_98 = 0;
    reinterpret_cast<Unk_2402f68*>(&l0)->~Unk_2402f68();
    Unk_fc4650_Local148_d0* r2 = Unk_fc47d0(&l1, r1->field_8);
    if (r2 != nullptr) {
        reinterpret_cast<Unk_fc4650_Local148_d0_48*>(&r2->field_48)->vf2();
    }
    Unk_fc4650_Local148_d0* p0 = r1->field_d0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fc4650_Local148_d0_48*>(&p0->field_48)->vf3();
        r1->field_d0 = nullptr;
    }
    r1->field_d0 = r2;
    r2->field_54 = v1;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xf0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
