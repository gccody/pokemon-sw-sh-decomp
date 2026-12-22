// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
struct Unk_239bb58;
struct Unk_6909c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239bb58* vf2(u64, u64);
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
struct Unk_6909c0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_6909c0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_6909c0_Arg2_0;
struct Unk_6909c0_Arg3_0;
struct Unk_239bb58 {
    Unk_239bb58(u32, bool);
    u64 _0[0x1];
    Unk_6909c0_Arg1* field_8;
    Unk_239bb58* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x88];
    Unk_6909c0_Arg2_0* field_b0;
    Unk_6909c0_Arg3_0* field_b8;
    u32 field_c0;
    u32 field_c4;
    u32 field_c8;
    bool field_cc;
};
PKMN_OFFSET_ASSERT(Unk_239bb58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_cc, 0xcc);
struct Unk_6909c0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6909c0_Arg2_0, field_48, 0x48);
struct Unk_6909c0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6909c0_Arg3_0, field_48, 0x48);
struct Unk_23a1af8_0 {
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
    u8 _8[0x40];
};
struct Unk_23a1af8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23a1af8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23a1af8 : Unk_23a1af8_0, Unk_23a1af8_48, Unk_23a1af8_50 {
    void vf0();
    Unk_23a1af8() {}
};
struct Unk_239b8d8_0 {
    virtual ~Unk_239b8d8_0() {}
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
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    u8 _8[0x40];
};
struct Unk_239b8d8_48 {
    virtual ~Unk_239b8d8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239b8d8_50 {
    virtual void vf50_0();
    virtual ~Unk_239b8d8_50() {}
};
struct Unk_239b8d8 : Unk_239b8d8_0, Unk_239b8d8_48, Unk_239b8d8_50 {
    ~Unk_239b8d8();
    u8 _58[0x1b8];
};
struct Unk_699080_Self_210;
struct Unk_699080_Self_228;
struct Unk_699080_Self_260;
struct Unk_699080_Self_268;
struct Unk_699080_Self_270;
struct Unk_699080_Self_278;
struct Unk_239c100 : Unk_239b8d8 {
    inline ~Unk_239c100();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    static void operator delete(void*) {}
    Unk_699080_Self_210* field_210;
    Unk_699080_Self_210* field_218;
    s64 field_220;
    Unk_699080_Self_228* field_228;
    u8 _230[0x14];
    u8 field_244[0x1c];
    Unk_699080_Self_260* field_260;
    Unk_699080_Self_268* field_268;
    Unk_699080_Self_270* field_270;
    Unk_699080_Self_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_239c100, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239c100, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239c100, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239c100, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239c100, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_239c100, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_239c100, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_239c100, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239c100, field_278, 0x278);
struct Unk_23a1fc0 : Unk_239c100 {
    ~Unk_23a1fc0();
    static void operator delete(void*) {}
};
struct Unk_699080_Self_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_699080_Self_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_699080_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_699080_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_699080_Self_210_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_699080_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_699080_Self_210;
struct Unk_699080_Self_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_699080_Self_278, field_48, 0x48);
struct Unk_699080_Self_270 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_699080_Self_270, field_48, 0x48);
struct Unk_699080_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_699080_Self_268, field_48, 0x48);
struct Unk_699080_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_699080_Self_260, field_48, 0x48);
struct Unk_699080_Self_210_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_699080_Self_210_m8, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_5cf8d0(nn::os::LightEventType*);
inline Unk_239c100::~Unk_239c100() {
    Unk_699080_Self_260* p0 = static_cast<Unk_23a1fc0*>(this)->field_260;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_699080_Self_260_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23a1fc0*>(this)->field_260 = nullptr;
    }
    Unk_5cf8d0(
        reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_23a1fc0*>(this)->field_244));
    Unk_699080_Self_210* p1 = static_cast<Unk_23a1fc0*>(this)->field_210;
    if (p1 != nullptr) {
        Unk_699080_Self_210* p2 = static_cast<Unk_23a1fc0*>(this)->field_218;
        if (p2 != p1) {
            Unk_699080_Self_210* p3 = p2;
            Unk_699080_Self_210* p4 = p2;
            do {
                Unk_699080_Self_210_m8* p5 =
                    *reinterpret_cast<Unk_699080_Self_210_m8**>(reinterpret_cast<u8*>(p4) - 0x8);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_699080_Self_210_m8_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<Unk_699080_Self_210_m8**>(reinterpret_cast<u8*>(p3) - 0x8) =
                        nullptr;
                }
                p3 = reinterpret_cast<Unk_699080_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8);
                p4 = reinterpret_cast<Unk_699080_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8);
            } while (p1 != p4);
        }
        void* p6 = static_cast<Unk_23a1fc0*>(this)->field_210;
        static_cast<Unk_23a1fc0*>(this)->field_218 = p1;
        s64 v0 = static_cast<Unk_23a1fc0*>(this)->field_220;
        static_cast<Unk_23a1fc0*>(this)->field_228->vf3(p6, v0 - reinterpret_cast<u64>(p6), 8);
    }
}

// 0x71006909c0
Unk_239bb58* Unk_6909c0(void*, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_6909c0_Arg1* p1_ = static_cast<Unk_6909c0_Arg1*>(a1);
    Unk_6909c0_Arg2_0** p2_ = static_cast<Unk_6909c0_Arg2_0**>(a2);
    Unk_6909c0_Arg3_0** p3_ = static_cast<Unk_6909c0_Arg3_0**>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    u32* p5_ = static_cast<u32*>(a5);
    u32* p6_ = static_cast<u32*>(a6);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239bb58* r1 = p1_->vf2(0xd0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_6909c0_Arg2_0* p0 = *p2_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6909c0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_6909c0_Arg3_0* p1 = *p3_;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_6909c0_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    u32 v1 = *p4_;
    u32 v2 = *p5_;
    u32 v3 = *p6_;
    new (r1) Unk_239bb58(0, 1);
    new (r1) Unk_23a1af8;
    r1->field_c0 = v1;
    r1->field_c4 = v2;
    r1->field_b0 = p0;
    r1->field_b8 = p1;
    r1->field_c8 = v3;
    r1->field_8 = p1_;
    r1->field_cc = false;
    r1->field_10 = r1;
    r1->field_18 = 0xd0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100699080
Unk_23a1fc0::~Unk_23a1fc0() {
    Unk_699080_Self_278* p7 = field_278;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_699080_Self_278_48*>(&p7->field_48)->vf3();
        field_278 = nullptr;
    }
    Unk_699080_Self_270* p8 = field_270;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_699080_Self_270_48*>(&p8->field_48)->vf3();
        field_270 = nullptr;
    }
    Unk_699080_Self_268* p9 = field_268;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_699080_Self_268_48*>(&p9->field_48)->vf3();
        field_268 = nullptr;
    }
}
