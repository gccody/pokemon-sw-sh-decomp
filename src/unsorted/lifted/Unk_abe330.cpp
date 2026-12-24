// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_6a4cc0;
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
struct Unk_239a418;
struct Unk_abe330_Arg1 {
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
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_abe330_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u8 field_60[0x8];
    u64 field_68;
    bool field_70;
    u8 _71[0x15f];
    u8 field_1d0[0x18];
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u8 field_218[0x868];
    bool field_a80;
    u8 _a81[0xcef];
    bool field_1770;
    u8 _1771[0x11f];
    bool field_1890;
    u8 _1891[0x27];
    u64 field_18b8;
    bool field_18c0;
    u8 _18c1[0xf];
    bool field_18d0;
    u8 _18d1[0x7];
    u8 field_18d8[0x8];
    void* field_18e0;
    u8 field_18e8[0x10];
    bool field_18f8;
    u8 _18f9[0xb];
    u32 field_1904;
    bool field_1908;
    u8 _1909[0x7];
    bool field_1910;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_239a418, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_239a418, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239a418, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a80, 0xa80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1770, 0x1770);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1890, 0x1890);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18b8, 0x18b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18c0, 0x18c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18d0, 0x18d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18d8, 0x18d8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18e0, 0x18e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18e8, 0x18e8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18f8, 0x18f8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1904, 0x1904);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1908, 0x1908);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1910, 0x1910);
struct Unk_New {
    Unk_239a418* Unk_abe330(void*, void*);
};
struct Unk_23c8808_0 {
    virtual ~Unk_23c8808_0();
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
    u8 _8[0x40];
};
struct Unk_23c8808_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8808_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_23c8808_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_23c8808 : Unk_23c8808_0, Unk_23c8808_48, Unk_23c8808_50, Unk_23c8808_60 {
    ~Unk_23c8808();
    Unk_23c8808() {}
};
struct Unk_23c8d38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_23c8d38() {}
};
struct Unk_23c8928_0 {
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
    u8 _8[0x40];
};
struct Unk_23c8928_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8928_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_23c8928_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_23c8928 : Unk_23c8928_0, Unk_23c8928_48, Unk_23c8928_50, Unk_23c8928_60 {
    void vf0();
    Unk_23c8928() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
void Unk_6a4cc0_call(const Unk_6a4cc0*, u64);
extern u32 Unk_2771620;
extern void* Unk_2778bf8;

// 0x7100abe330
Unk_239a418* Unk_New::Unk_abe330(void* a0, void* a1) {
    Unk_abe330_Arg1* p1_ = static_cast<Unk_abe330_Arg1*>(a0);
    u64* p2_ = static_cast<u64*>(a1);
    Unk_17e9010_Result* r0;
    u64 v0;
    Unk_239a418* r1;
    u64 v1;
    void* p0;
    void* p1;
label0:;
    r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    v0 = r0->field_80;
    if (!(v0 < 0x10)) {
    label1:;
        abort();
    }
label2:;
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    r1 = p1_->vf2(0x1920, 0x10);
    if (r1 == nullptr) {
    label3:;
        p1_->vf23();
    }
label4:;
    v1 = *p2_;
    new (r1) Unk_239a418();
    new (r1) Unk_23c8808;
    p0 = r1->field_218;
    r1->field_68 = v1;
    r1->field_70 = false;
    memset(r1->field_1d0, 0, 0x11);
    r1->field_1e8 = 0;
    r1->field_1f0 = 0;
    r1->field_1f8 = 0;
    r1->field_200 = 0;
    r1->field_208 = 0;
    r1->field_210 = 0x100000001;
    r1->field_a80 = false;
    r1->field_1770 = false;
    r1->field_1890 = false;
    r1->field_18b8 = 0;
    r1->field_18c0 = false;
    r1->field_18d0 = false;
    p1 = r1->field_18d8;
    memset(p0, 0, 0x829);
    new (reinterpret_cast<u8*>(r1) + 0x18d8) Unk_23c8d38;
    r1->field_18e0 = r1->field_60;
    memset(r1->field_18e8, 0, 0x10);
    Unk_6a4cc0_call(static_cast<const Unk_6a4cc0*>(Unk_2778bf8), reinterpret_cast<u64>(p1));
    new (r1) Unk_23c8928;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18f8 = false;
    r1->field_1904 = 0;
    r1->field_1908 = false;
    r1->field_1910 = false;
    r1->field_18 = 0x1920;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
