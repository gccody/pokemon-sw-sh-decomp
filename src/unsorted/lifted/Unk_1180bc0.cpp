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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_241cf28;
struct Unk_1180bc0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_241cf28* vf2(u64, u64);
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
struct Unk_1180bc0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1180bc0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_241cf28 {
    Unk_241cf28(void*, void*);
    u64 _0[0x1];
    Unk_1180bc0_Arg1* field_8;
    Unk_241cf28* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_241cf28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_241cf28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_241cf28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_241cf28, field_20, 0x20);
struct Unk_1180bc0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1180bc0_Arg2_0, field_48, 0x48);
struct Unk_1180bc0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1180bc0_Arg3_0, field_48, 0x48);
struct Unk_241bd00;
struct Unk_1180cf0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_241bd00* vf2(u64, u64);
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
struct Unk_1180cf0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_241bd00 {
    Unk_241bd00(u64, void*);
    u64 _0[0x1];
    Unk_1180cf0_Arg1* field_8;
    Unk_241bd00* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_241bd00, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_20, 0x20);
struct Unk_1180cf0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1180cf0_Arg3_0, field_48, 0x48);
struct Unk_1181a90_Self_8;
struct Unk_1181a90_Self_118;
struct Unk_1181a90_Self_228;
struct Unk_1181a90_Self_338;
struct Unk_1181a90_Self {
    u64 _0[0x1];
    Unk_1181a90_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u8 field_110[0x8];
    Unk_1181a90_Self_118* field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x60];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u8 field_1c0[0x60];
    u8 field_220[0x8];
    Unk_1181a90_Self_228* field_228;
    u64 field_230;
    u64 field_238;
    u64 field_240;
    u64 field_248;
    u8 field_250[0x60];
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u8 field_2d0[0x60];
    u8 field_330[0x8];
    Unk_1181a90_Self_338* field_338;
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u8 field_360[0x60];
    u64 field_3c0;
    u64 field_3c8;
    u64 field_3d0;
    u64 field_3d8;
    u8 field_3e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_1181a90_Self, field_3e0, 0x3e0);
struct Unk_1181a90_Self_338_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1181a90_Self_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1181a90_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1181a90_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1181a90_Self_338 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1181a90_Self_338, field_48, 0x48);
struct Unk_1181a90_Self_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1181a90_Self_228, field_48, 0x48);
struct Unk_1181a90_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1181a90_Self_118, field_48, 0x48);
struct Unk_1181a90_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1181a90_Self_8, field_48, 0x48);
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_239a418;
struct Unk_1182260_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418* vf2(u64, u64);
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
struct Unk_1182260_Arg2_0;
struct Unk_1182260_Arg2_8;
struct Unk_1182260_Arg2_10;
struct Unk_1182260_Arg2_18;
struct Unk_1182260_Arg2_20;
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_1182260_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    Unk_1182260_Arg2_0* field_60;
    Unk_1182260_Arg2_8* field_68;
    Unk_1182260_Arg2_10* field_70;
    Unk_1182260_Arg2_18* field_78;
    Unk_1182260_Arg2_20* field_80;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
struct Unk_1182260_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1182260_Arg2_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1182260_Arg2_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1182260_Arg2_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1182260_Arg2_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1182260_Arg2 {
    Unk_1182260_Arg2_0* field_0;
    Unk_1182260_Arg2_8* field_8;
    Unk_1182260_Arg2_10* field_10;
    Unk_1182260_Arg2_18* field_18;
    Unk_1182260_Arg2_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_1182260_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1182260_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1182260_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1182260_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1182260_Arg2, field_20, 0x20);
struct Unk_1182260_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1182260_Arg2_0, field_48, 0x48);
struct Unk_1182260_Arg2_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1182260_Arg2_8, field_48, 0x48);
struct Unk_1182260_Arg2_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1182260_Arg2_10, field_48, 0x48);
struct Unk_1182260_Arg2_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1182260_Arg2_18, field_48, 0x48);
struct Unk_1182260_Arg2_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1182260_Arg2_20, field_48, 0x48);
struct Unk_241ccd8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_241ccd8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241ccd8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241ccd8 : Unk_241ccd8_0, Unk_241ccd8_48, Unk_241ccd8_50 {
    void vf0();
    Unk_241ccd8() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7101180bc0
Unk_241cf28* Unk_1180bc0(void*, void* a1, void* a2, void* a3) {
    Unk_1180bc0_Arg1* p1_ = static_cast<Unk_1180bc0_Arg1*>(a1);
    Unk_1180bc0_Arg2_0** p2_ = static_cast<Unk_1180bc0_Arg2_0**>(a2);
    Unk_1180bc0_Arg3_0** p3_ = static_cast<Unk_1180bc0_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_241cf28* r1 = p1_->vf2(0x68, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_1180bc0_Arg2_0* p0 = *p2_;
    Unk_1180bc0_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1180bc0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_1180bc0_Arg3_0* p1 = *p3_;
    Unk_1180bc0_Arg3_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1180bc0_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    new (r1) Unk_241cf28(&l0, &l1);
    Unk_1180bc0_Arg3_0* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1180bc0_Arg3_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_1180bc0_Arg2_0* p3 = l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1180bc0_Arg2_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x68;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7101180cf0
Unk_241bd00* Unk_1180cf0(void*, void* a1, void* a2, void* a3) {
    Unk_1180cf0_Arg1* p1_ = static_cast<Unk_1180cf0_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_1180cf0_Arg3_0** p3_ = static_cast<Unk_1180cf0_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_241bd00* r1 = p1_->vf2(0x408, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u64 v1 = *p2_;
    Unk_1180cf0_Arg3_0* p0 = *p3_;
    Unk_1180cf0_Arg3_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1180cf0_Arg3_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_241bd00(v1, &l0);
    Unk_1180cf0_Arg3_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1180cf0_Arg3_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x408;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7101181a90
Unk_1181a90_Self_8* Unk_1181a90(void* a0) {
    Unk_1181a90_Self* self = static_cast<Unk_1181a90_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x330) Unk_23c1460;
    Unk_1181a90_Self_338* p0 = self->field_338;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_330);
        Unk_1181a90_Self_338* p1 = self->field_338;
        self->field_338 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1181a90_Self_338_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_338 = nullptr;
    }
    u64 v0 = self->field_3c8;
    if (v0 != 0) {
        void* p2 = self->field_3e0;
        self->field_3d8 = 0;
        self->field_3d0 = 0;
        self->field_3c8 = 0;
        self->field_3c0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_348;
    if (v1 != 0) {
        void* p3 = self->field_360;
        self->field_358 = 0;
        self->field_350 = 0;
        self->field_348 = 0;
        self->field_340 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_1181a90_Self_338* p4 = self->field_338;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1181a90_Self_338_48*>(&p4->field_48)->vf3();
        self->field_338 = nullptr;
    }
    Unk_1181a90_Self_228* p5 = self->field_228;
    new (reinterpret_cast<u8*>(self) + 0x220) Unk_23c1460;
    if (p5 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), self->field_220);
        Unk_1181a90_Self_228* p6 = self->field_228;
        self->field_228 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_1181a90_Self_228_48*>(&p6->field_48)->vf3();
        }
    } else {
        self->field_228 = nullptr;
    }
    u64 v2 = self->field_2b8;
    if (v2 != 0) {
        void* p7 = self->field_2d0;
        self->field_2c8 = 0;
        self->field_2c0 = 0;
        self->field_2b8 = 0;
        self->field_2b0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p7);
    }
    u64 v3 = self->field_238;
    if (v3 != 0) {
        void* p8 = self->field_250;
        self->field_248 = 0;
        self->field_240 = 0;
        self->field_238 = 0;
        self->field_230 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p8);
    }
    Unk_1181a90_Self_228* p9 = self->field_228;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_1181a90_Self_228_48*>(&p9->field_48)->vf3();
        self->field_228 = nullptr;
    }
    Unk_1181a90_Self_118* p10 = self->field_118;
    new (reinterpret_cast<u8*>(self) + 0x110) Unk_23c1460;
    if (p10 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p10), self->field_110);
        Unk_1181a90_Self_118* p11 = self->field_118;
        self->field_118 = nullptr;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_1181a90_Self_118_48*>(&p11->field_48)->vf3();
        }
    } else {
        self->field_118 = nullptr;
    }
    u64 v4 = self->field_1a8;
    if (v4 != 0) {
        void* p12 = self->field_1c0;
        self->field_1b0 = 0;
        self->field_1b8 = 0;
        self->field_1a0 = 0;
        self->field_1a8 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p12);
    }
    u64 v5 = self->field_128;
    if (v5 != 0) {
        void* p13 = self->field_140;
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p13);
    }
    Unk_1181a90_Self_118* p14 = self->field_118;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_1181a90_Self_118_48*>(&p14->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_1181a90_Self_8* p15 = self->field_8;
    new (self) Unk_23c1460;
    if (p15 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p15), self);
        Unk_1181a90_Self_8* p16 = self->field_8;
        self->field_8 = nullptr;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_1181a90_Self_8_48*>(&p16->field_48)->vf3();
        }
    } else {
        self->field_8 = nullptr;
    }
    u64 v6 = self->field_98;
    if (v6 != 0) {
        void* p17 = self->field_b0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p17);
    }
    u64 v7 = self->field_18;
    if (v7 != 0) {
        void* p18 = self->field_30;
        self->field_20 = 0;
        self->field_28 = 0;
        self->field_10 = 0;
        self->field_18 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(p18);
    }
    Unk_1181a90_Self_8* p19 = self->field_8;
    if (p19 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1181a90_Self_8_48*>(&p19->field_48)->vf3();
        self->field_8 = nullptr;
        return reinterpret_cast<Unk_1181a90_Self_8*>(r0);
    }
    return p19;
}

// 0x7101182260
Unk_239a418* Unk_1182260(void*, void* a1, void* a2) {
    Unk_1182260_Arg1* p1_ = static_cast<Unk_1182260_Arg1*>(a1);
    Unk_1182260_Arg2* p2_ = static_cast<Unk_1182260_Arg2*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0x88, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_239a418();
    new (r1) Unk_241ccd8;
    Unk_1182260_Arg2_0* p0 = p2_->field_0;
    r1->field_60 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1182260_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_1182260_Arg2_8* p1 = p2_->field_8;
    r1->field_68 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1182260_Arg2_8_48*>(&p1->field_48)->vf2();
    }
    Unk_1182260_Arg2_10* p2 = p2_->field_10;
    r1->field_70 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1182260_Arg2_10_48*>(&p2->field_48)->vf2();
    }
    Unk_1182260_Arg2_18* p3 = p2_->field_18;
    r1->field_78 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1182260_Arg2_18_48*>(&p3->field_48)->vf2();
    }
    Unk_1182260_Arg2_20* p4 = p2_->field_20;
    r1->field_80 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1182260_Arg2_20_48*>(&p4->field_48)->vf2();
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x88;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
