// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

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
