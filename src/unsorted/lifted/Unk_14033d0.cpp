// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_762930;
struct Unk_7670a0;
struct Unk_ea3d10;
struct Unk_ea47d0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_ea47d0_Result {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ea47d0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea47d0_Result, field_4, 0x4);
struct Unk_1403910_Self_8;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_1403910_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_24377b0_Base : Unk_239a418 {
    void vf0();
    Unk_24377b0_Base(void*);
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24377b0_Base, field_60, 0x60);
struct Unk_23a0e68;
struct Unk_1403910_Self_b8;
struct Unk_24377b0 : Unk_24377b0_Base {
    virtual void vf6();
    virtual void vf7();
    void vf0();
    Unk_24377b0(void*, u64, u32, u32, u32);
    u32 field_68;
    u8 _6c[0x4];
    Unk_23a0e68* field_70;
    u32 field_78;
    bool field_7c;
    u8 _7d[0x3];
    u32 field_80;
    u32 field_84;
    u8 _88[0x8];
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u32 field_a8;
    u32 field_ac;
    u32 field_b0;
    u8 _b4[0x4];
    Unk_1403910_Self_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24377b0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24377b0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24377b0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24377b0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_24377b0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24377b0, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_24377b0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24377b0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24377b0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24377b0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24377b0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_24377b0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24377b0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58 {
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
    virtual Unk_1403910_Self_b8* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_1403910_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1403910_Local48 {
    Unk_1403910_Local48() {}
    Unk_1403910_Local48(const Unk_1403910_Local48&);
    Unk_1403910_Self_b8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1403910_Local48, field_0, 0x0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    s64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1403910_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_1403910_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_1403910_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_1403910_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1403910_Self_b8, field_48, 0x48);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_2437e00_Base : Unk_239a418 {
    void vf0();
    Unk_2437e00_Base(u64);
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2437e00_Base, field_60, 0x60);
struct Unk_1407af0_Self_78;
struct Unk_2437e00 : Unk_2437e00_Base {
    virtual void vf6();
    virtual void vf7();
    void vf0();
    Unk_2437e00(u64, void*);
    u32 field_68;
    u8 _6c[0x4];
    u32 field_70;
    u16 field_74;
    u8 _76[0x2];
    Unk_1407af0_Self_78* field_78;
    u8 field_80;
    u8 _81[0x7];
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_2437e00, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2437e00, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2437e00, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_2437e00, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2437e00, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2437e00, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2437e00, field_90, 0x90);
struct Unk_1407af0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1407af0_Arg2 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    Unk_1407af0_Self_78* field_8;
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1407af0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1407af0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1407af0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1407af0_Arg2, field_10, 0x10);
struct Unk_1407af0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1407af0_Self_78, field_48, 0x48);
struct Unk_2438250_Base : Unk_239a418 {
    void vf0();
    Unk_2438250_Base(u64);
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2438250_Base, field_60, 0x60);
struct Unk_140a7e0_Self_78;
struct Unk_2438250 : Unk_2438250_Base {
    virtual void vf6();
    virtual void vf7();
    void vf0();
    Unk_2438250(u64, u32, void*);
    u32 field_68;
    u8 _6c[0x4];
    u32 field_70;
    u8 _74[0x4];
    Unk_140a7e0_Self_78* field_78;
    u16 field_80;
    u8 _82[0x2];
    u32 field_84;
    u16 field_88;
    u8 _8a[0x2];
    u32 field_8c;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_2438250, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2438250, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2438250, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2438250, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2438250, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_2438250, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2438250, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_2438250, field_90, 0x90);
struct Unk_140a7e0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_140a7e0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_140a7e0_Self_78, field_48, 0x48);
struct Unk_1411050_Local50;
struct Unk_5cfad0_Literal {
    Unk_1411050_Local50 Unk_5cfad0() const;
};
struct Unk_1411050_Local50_18;
struct Unk_1411050_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_1411050_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1411050_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1411050_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1411050_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1411050_Local50, field_18, 0x18);
struct Unk_1411050_Self_c40 {
    u64 _0[0x56];
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    Unk_1411050_Local50_18* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_1411050_Self_c40, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1411050_Self_c40, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_1411050_Self_c40, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_1411050_Self_c40, field_2c8, 0x2c8);
struct Unk_1411050_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1411050_Self_c48 {
    u64 _0[0x56];
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    Unk_1411050_Local50_18* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_1411050_Self_c48, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1411050_Self_c48, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_1411050_Self_c48, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_1411050_Self_c48, field_2c8, 0x2c8);
struct Unk_1411050_Self {
    u64 _0[0x188];
    Unk_1411050_Self_c40* field_c40;
    Unk_1411050_Self_c48* field_c48;
};
PKMN_OFFSET_ASSERT(Unk_1411050_Self, field_c40, 0xc40);
PKMN_OFFSET_ASSERT(Unk_1411050_Self, field_c48, 0xc48);
struct Unk_1411050_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1411050_Local50_18, field_48, 0x48);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
Unk_ea47d0_Result* Unk_ea47d0_getFieldc0Ptr(Unk_ea47d0*);
bool Unk_ea4760(const void*, u64);
extern void* Unk_24ba608;
extern f32 Unk_1f248fc;
Unk_1403910_Local48 Unk_134f490(u64, u32, u32, void*);
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_7670a0_call(const Unk_7670a0*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u32 Unk_2771620;
extern Unk_5cfad0_Literal Unk_24387d8 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_24387c0 __attribute__((visibility("hidden")));
inline Unk_24377b0_Base::Unk_24377b0_Base(void* a0) : Unk_239a418() {
    field_60 = a0;
}

inline Unk_2437e00_Base::Unk_2437e00_Base(u64 a0) : Unk_239a418() {
    field_60 = a0;
}

inline Unk_2438250_Base::Unk_2438250_Base(u64 a0) : Unk_239a418() {
    field_60 = a0;
}

// 0x71014033d0
bool Unk_14033d0() {
    void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    float32x4_t v0 = vsetq_lane_f32(Unk_ea47d0_getFieldc0Ptr(static_cast<Unk_ea47d0*>(r0))->field_0,
                                    vdupq_n_f32(0.0f), 0);
    float32x4_t v1 =
        vsetq_lane_f32(Unk_ea47d0_getFieldc0Ptr(static_cast<Unk_ea47d0*>(r0))->field_4, v0, 1);
    float32x4_t v2 = v1 * v1;
    float32x2_t v3 = vget_high_f32(v2) + vget_low_f32(v2);
    float32x2_t v4 = vpadd_f32(v3, v3);
    if (vgetq_lane_f32(vsqrtq_f32(vcombine_f32(v4, v4)), 0) > Unk_1f248fc) {
        return true;
    }
    if (Unk_ea4760(static_cast<const void*>(r0), 0x10000000)) {
        return true;
    }
    if (Unk_ea4760(static_cast<const void*>(r0), 0x20000000)) {
        return true;
    }
    if (Unk_ea4760(static_cast<const void*>(r0), 0x40000000)) {
        return true;
    }
    if (Unk_ea4760(static_cast<const void*>(r0), 0x80000000)) {
        return true;
    }
    if (Unk_ea4760(static_cast<const void*>(r0), 0x100000000)) {
        return true;
    }
    if (Unk_ea4760(static_cast<const void*>(r0), 0x200000000)) {
        return true;
    }
    if (Unk_ea4760(static_cast<const void*>(r0), 0x400000000)) {
        return true;
    }
    if (Unk_ea4760(static_cast<const void*>(r0), 0x800000000)) {
        return true;
    }
    if (Unk_ea4760(static_cast<const void*>(r0), 0x1000000000)) {
        return true;
    }
    if (Unk_ea4760(static_cast<const void*>(r0), 0x2000000000)) {
        return true;
    }
    if (Unk_ea4760(static_cast<const void*>(r0), 0x4000000000)) {
        return true;
    }
    if (Unk_ea4760(static_cast<const void*>(r0), 0x8000000000)) {
        return true;
    }
    if (Unk_ea4760(static_cast<const void*>(r0), 0x1000000000000)) {
        return true;
    }
    return Unk_ea4760(static_cast<const void*>(r0), 0x2000000000000);
}

// 0x7101403910
Unk_24377b0::Unk_24377b0(void* a0, u64 a1, u32 a2, u32 a3, u32 a4) : Unk_24377b0_Base(a0) {
    field_70 = nullptr;
    field_90 = 0;
    field_98 = 0;
    field_a0 = a1;
    field_a8 = a2;
    field_ac = a3;
    field_b0 = a4;
    field_b8 = nullptr;
    if (a2 == 0) {
        Unk_24ba4e0_Data_0_220* p0 = Unk_24ba4e0->field_220;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p0->field_48)->vf2();
        }
        Unk_1403910_Local48 l0 = Unk_134f490(reinterpret_cast<u64>(p0), field_ac, field_b0, a0);
        Unk_1403910_Self_b8* p1 = field_b8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1403910_Self_b8_48*>(&p1->field_48)->vf3();
            field_b8 = nullptr;
        }
        field_b8 = l0.field_0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p0->field_48)->vf3();
        }
    } else {
        if (a2 == 1) {
            Unk_24ba5a8_Data_0_90* p2 = Unk_24ba5a8->field_90;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
            }
            Unk_24ba5a8_Data_0_90_58* p3 = p2->field_58;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p3->field_48)->vf2();
            }
            Unk_1403910_Self_b8* r0 = p3->vf10(field_b0);
            if (r0 != nullptr) {
                reinterpret_cast<Unk_1403910_Self_b8_48*>(&r0->field_48)->vf2();
            }
            Unk_1403910_Self_b8* p4 = field_b8;
            field_b8 = r0;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_1403910_Self_b8_48*>(&p4->field_48)->vf3();
            }
            reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p3->field_48)->vf3();
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
        }
    }
    u32 r1 = Unk_762930_call(reinterpret_cast<const Unk_762930*>(field_b8));
    u32 r2 = Unk_7670a0_call(reinterpret_cast<const Unk_7670a0*>(field_b8));
    field_68 = 3;
    field_78 = 0;
    field_7c = false;
    Unk_1403910_Self_8* p5 = field_8;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    s64 v0 = r3->field_80;
    if (static_cast<u64>(v0) >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v0] = reinterpret_cast<u64>(p5);
    ++r3->field_80;
    Unk_23a0e68* r4 = p5->vf2(0x80, 8);
    if (r4 == nullptr) {
        p5->vf23();
    }
    new (r4) Unk_23a0e68(0xd);
    r4->field_18 = 0x80;
    r4->field_10 = r4;
    r4->field_8 = p5;
    r4->field_20 = 8;
    --r3->field_80;
    if (r4 != nullptr) {
        reinterpret_cast<Unk_1403910_Self_70_48*>(&r4->field_48)->vf2();
    }
    Unk_23a0e68* p6 = field_70;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1403910_Self_70_48*>(&p6->field_48)->vf3();
        field_70 = nullptr;
    }
    field_70 = r4;
    field_80 = r1;
    field_84 = r2;
}

// 0x7101407af0
Unk_2437e00::Unk_2437e00(u64 a0, void* a1) : Unk_2437e00_Base(a0) {
    Unk_1407af0_Arg2* p2_ = static_cast<Unk_1407af0_Arg2*>(a1);
    field_68 = 0;
    u32 v0 = p2_->field_0;
    field_74 = p2_->field_4;
    field_70 = v0;
    Unk_1407af0_Self_78* p0 = p2_->field_8;
    field_78 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1407af0_Self_78_48*>(&p0->field_48)->vf2();
    }
    field_80 = p2_->field_10;
    field_88 = 0;
    field_90 = 0;
}

// 0x71014099d0
bool Unk_14099d0() {
    void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    float32x4_t v0 = vsetq_lane_f32(Unk_ea47d0_getFieldc0Ptr(static_cast<Unk_ea47d0*>(r0))->field_0,
                                    vdupq_n_f32(0.0f), 0);
    float32x4_t v1 =
        vsetq_lane_f32(Unk_ea47d0_getFieldc0Ptr(static_cast<Unk_ea47d0*>(r0))->field_4, v0, 1);
    float32x4_t v2 = v1 * v1;
    float32x2_t v3 = vget_high_f32(v2) + vget_low_f32(v2);
    float32x2_t v4 = vpadd_f32(v3, v3);
    return vgetq_lane_f32(vsqrtq_f32(vcombine_f32(v4, v4)), 0) > Unk_1f248fc;
}

// 0x710140a7e0
Unk_2438250::Unk_2438250(u64 a0, u32 a1, void* a2) : Unk_2438250_Base(a0) {
    Unk_140a7e0_Self_78** p3_ = static_cast<Unk_140a7e0_Self_78**>(a2);
    field_68 = 0;
    field_78 = nullptr;
    field_80 = 0;
    field_88 = 0;
    field_8c = 0;
    field_90 = 0;
    field_70 = a1;
    field_84 = 6;
    Unk_140a7e0_Self_78* p0 = *p3_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_140a7e0_Self_78_48*>(&p0->field_48)->vf2();
    }
    Unk_140a7e0_Self_78* p1 = field_78;
    field_78 = p0;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_140a7e0_Self_78_48*>(&p1->field_48)->vf3();
}

// 0x7101411050
u64 Unk_1411050(void* a0, bool a1) {
    Unk_1411050_Self* self = static_cast<Unk_1411050_Self*>(a0);
    Unk_1411050_Local50 l0 = (!(a1 & 1) ? &Unk_24387d8 : &Unk_24387c0)->Unk_5cfad0();
    Unk_1411050_Self_c40* p0 = self->field_c40;
    p0->field_2b0 = l0.field_0;
    p0->field_2b8 = l0.field_8;
    u64 v0 = l0.field_10;
    Unk_1411050_Local50_18* p1 = l0.field_18;
    p0->field_2c0 = v0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1411050_Local50_18_48*>(&p1->field_48)->vf2();
    }
    Unk_1411050_Local50_18* p2 = p0->field_2c8;
    p0->field_2c8 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1411050_Local50_18_48*>(&p2->field_48)->vf3();
    }
    Unk_1411050_Self_c48* p3 = self->field_c48;
    p3->field_2b0 = l0.field_0;
    p3->field_2b8 = l0.field_8;
    u64 v1 = l0.field_10;
    Unk_1411050_Local50_18* p4 = l0.field_18;
    p3->field_2c0 = v1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1411050_Local50_18_48*>(&p4->field_48)->vf2();
    }
    Unk_1411050_Local50_18* p5 = p3->field_2c8;
    p3->field_2c8 = p4;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1411050_Local50_18_48*>(&p5->field_48)->vf3();
    }
    Unk_1411050_Local50_18* p6 = l0.field_18;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_1411050_Local50_18_48*>(&p6->field_48)->vf3();
    l0.field_18 = nullptr;
    return r0;
}
