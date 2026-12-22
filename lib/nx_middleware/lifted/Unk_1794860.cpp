// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1787d90_CommandBuffer;
struct Unk_1788310_State;
struct Unk_1789530_Slot;
struct Unk_179c420_Resource;
struct Unk_17b3ff0;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1794860_Arg3;
struct Unk_1794860_Self {
    u64 _0[0x3];
    Unk_1794860_Arg3* field_18;
    u8 _20[0x8];
    void* field_28;
    void* field_30;
    u8 _38[0x2];
    u16 field_3a;
};
PKMN_OFFSET_ASSERT(Unk_1794860_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1794860_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1794860_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1794860_Self, field_3a, 0x3a);
struct Unk_1794860_Arg2 {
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
    virtual u64 vf14(u64, void*);
};
struct Unk_1794860_Arg3 {
    u32 _0[0x3];
    u16 field_c;
    u8 _e[0x6];
    u8 field_14[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1794860_Arg3, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1794860_Arg3, field_14, 0x14);
struct Unk_179f0b0_Self_50_10 {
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
};
struct Unk_179f0b0_Self_10_m8 {
    u64 _0[0x5];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_179f0b0_Self_10_m8, field_28, 0x28);
struct Unk_179f0b0_Self_50 {
    u64 _0[0x1];
    Unk_179f0b0_Self_50* field_8;
    Unk_179f0b0_Self_50_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_179f0b0_Self_50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179f0b0_Self_50, field_10, 0x10);
struct Unk_179f0b0_Self_10;
struct Unk_179f0b0_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    Unk_179f0b0_Self_10* field_10;
    u8 _18[0x30];
    u8 field_48[0x8];
    Unk_179f0b0_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_179f0b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179f0b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179f0b0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_179f0b0_Self, field_50, 0x50);
struct Unk_179f0b0_Self_10 {
    u64 _0[0x1];
    Unk_179f0b0_Self_10* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179f0b0_Self_10, field_8, 0x8);
struct Unk_179f410_Self_58_8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
struct Unk_179f410_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
struct Unk_179f410_Self_50;
struct Unk_179f410_Self_58;
struct Unk_179f410_Self {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x28];
    u8 field_48[0x8];
    Unk_179f410_Self_50* field_50;
    Unk_179f410_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_179f410_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179f410_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_179f410_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_179f410_Self, field_58, 0x58);
struct Unk_179f410_Self_50 {
    u64 _0[0x1];
    Unk_179f410_Self_50* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_179f410_Self_50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179f410_Self_50, field_10, 0x10);
struct Unk_179f410_Self_58 {
    u32 field_0;
    u32 field_4;
    Unk_179f410_Self_58_8_0** field_8;
};
PKMN_OFFSET_ASSERT(Unk_179f410_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179f410_Self_58, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_179f410_Self_58, field_8, 0x8);
struct Unk_179f910_Self_40 {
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
    virtual u64 vf10(u32, void*);
};
struct Unk_179f910_Result;
struct Unk_179f910_Self {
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
    virtual Unk_179f910_Result* vf16(u64, u64, u64);
    u8 _8[0x38];
    Unk_179f910_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_179f910_Self, field_40, 0x40);
struct Unk_179f910_Result {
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
    virtual void vf14(u64, u64, u64, void*, u64, u64);
};
struct Unk_179f910_S0 {
    u64 _0[0x9];
};
struct Unk_2494098 {
    Unk_2494098(void*);
};
struct Unk_179fbf0_Self_30 {
    u64 _0[0x2];
    void* field_10;
    s32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_179fbf0_Self_30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179fbf0_Self_30, field_18, 0x18);
struct Unk_179fbf0_Self_50;
struct Unk_179fbf0_S0 {
    Unk_2494098* field_0;
    Unk_179fbf0_Self_50* field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_179fbf0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179fbf0_S0, field_8, 0x8);
struct Unk_179fbf0_Self_50 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179fbf0_Self_50, field_8, 0x8);
struct Unk_179fbf0_Self {
    u64 _0[0x6];
    Unk_179fbf0_Self_30* field_30;
    u8 _38[0x18];
    struct {
        Unk_179fbf0_Self_50* field_50;
        u8 _58[0x8];
        u32 field_60;
        u8 _64[0xc];
    };
};
PKMN_OFFSET_ASSERT(Unk_179fbf0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_179fbf0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_179fbf0_Self, field_60, 0x60);
struct Unk_17a01d0_Arg1 {
    u64 _0[0x5];
    void* field_28;
    u64 field_30;
    u64 field_38;
    u16 field_40;
    u8 _42[0x4];
    u16 field_46;
};
PKMN_OFFSET_ASSERT(Unk_17a01d0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17a01d0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17a01d0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17a01d0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17a01d0_Arg1, field_46, 0x46);
struct Unk_17a01d0_S1;
struct Unk_17a01d0_S0 {
    u64 _0[0xd];
    Unk_17a01d0_S1* field_68;
    void* field_70;
    u16 field_78;
    u16 field_7a;
    u8 _7c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_17a01d0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_17a01d0_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17a01d0_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17a01d0_S0, field_7a, 0x7a);
struct Unk_17a01d0_S1 {
    u64 _0[0x4];
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_17a01d0_S1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a01d0_S1, field_28, 0x28);
struct Unk_17a01d0_S2 {
    u64 _0[0xb];
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_17a01d0_S2, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17a01d0_S2, field_60, 0x60);
struct Unk_17a01d0_S4;
struct Unk_17a01d0_S3 {
    u64 _0[0xb];
    Unk_17a01d0_S4* field_58;
    u16 field_60;
    u8 _62[0xe];
    u64 field_70;
    u8 _78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17a01d0_S3, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17a01d0_S3, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17a01d0_S3, field_70, 0x70);
struct Unk_17a01d0_S4 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17a01d0_S4, field_30, 0x30);
struct Unk_17a01d0_S6 {
    u64 _0[0x6];
    u64 field_30;
    u8 _38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17a01d0_S6, field_30, 0x30);
struct Unk_17a01d0_S5 {
    u64 _0[0x6];
    u64 field_30;
    u8 _38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17a01d0_S5, field_30, 0x30);
struct Unk_17adf40_Result;
struct Unk_17adf40_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_17adf40_Result* vf9();
};
struct Unk_17adf40_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_17adf40_Result1;
struct Unk_17adf40_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_17adf40_Result1* vf9();
};
struct Unk_17adf40_Result1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_17adf40_Result2;
struct Unk_17adf40_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_17adf40_Result2* vf9();
};
struct Unk_17adf40_Result2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_17adf40_Self {
    u64 _0[0x3];
    Unk_17adf40_Self_18* field_18;
    u8 _20[0x8];
    Unk_17adf40_Self_28* field_28;
    u8 _30[0x38];
    Unk_17adf40_Self_68* field_68;
    u8 _70[0x130];
    u8 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_17adf40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17adf40_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17adf40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_17adf40_Self, field_1a0, 0x1a0);
struct Unk_17af4d0_Self_8;
struct Unk_17af4d0_Self_18;
struct Unk_17af4d0_Self_28;
struct Unk_17af4d0_Self_38;
struct Unk_17af4d0_Self {
    u64 _0[0x1];
    Unk_17af4d0_Self_8* field_8;
    u16 field_10;
    u8 _12[0x6];
    Unk_17af4d0_Self_18* field_18;
    u16 field_20;
    u8 _22[0x6];
    Unk_17af4d0_Self_28* field_28;
    u8 _30[0x8];
    Unk_17af4d0_Self_38* field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_17af4d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17af4d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17af4d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17af4d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17af4d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17af4d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17af4d0_Self, field_40, 0x40);
struct Unk_17af4d0_Arg1 {
    u64 _0[0x17];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_17af4d0_Arg1, field_b8, 0xb8);
struct Unk_17af4d0_Self_8 {
    u32 _0[0x1];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17af4d0_Self_8, field_4, 0x4);
struct Unk_17af4d0_Self_38 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_17af4d0_Self_38, field_30, 0x30);
struct Unk_17af4d0_Self_18 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17af4d0_Self_18, field_8, 0x8);
struct Unk_17af4d0_Self_28 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17af4d0_Self_28, field_8, 0x8);
struct Unk_17b00e0_S0 {
    u32 _0[0x25];
    u32 field_94;
    u8 _98[0x8];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_17b00e0_S0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_17b00e0_S0, field_a0, 0xa0);
struct Unk_17b00e0_Arg1_c8 {
    u8 field_0;
    u8 _1[0x3f];
    u64* field_40;
};
PKMN_OFFSET_ASSERT(Unk_17b00e0_Arg1_c8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17b00e0_Arg1_c8, field_40, 0x40);
struct Unk_17b00e0_Self_58;
struct Unk_17b00e0_Self {
    void* field_0;
    u8 _8[0x50];
    Unk_17b00e0_Self_58* field_58;
    u8 _60[0x30];
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_17b00e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17b00e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17b00e0_Self, field_90, 0x90);
struct Unk_17b00e0_Arg1_b8;
struct Unk_17b00e0_Arg1 {
    u64 _0[0x17];
    Unk_17b00e0_Arg1_b8* field_b8;
    u8 _c0[0x8];
    Unk_17b00e0_Arg1_c8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_17b00e0_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_17b00e0_Arg1, field_c8, 0xc8);
struct Unk_17b00e0_Self_58 {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b00e0_Self_58, field_8, 0x8);
struct Unk_17b00e0_Arg1_b8 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_17b00e0_Arg1_b8, field_68, 0x68);
struct Unk_17cc320_Arg2_a0;
struct Unk_17cc320_Arg2 {
    u64 _0[0x14];
    Unk_17cc320_Arg2_a0* field_a0;
    u8 _a8[0x4];
    u32 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_17cc320_Arg2, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17cc320_Arg2, field_ac, 0xac);
struct Unk_17cc320_Arg5 {
    u32 _0[0x1b];
    f32 field_6c;
    u8 _70[0x28];
    f32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_17cc320_Arg5, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_17cc320_Arg5, field_98, 0x98);
struct Unk_17cc320_Arg2_a0 {
    u32 _0[0x215];
    f32 field_854;
    f32 field_858;
};
PKMN_OFFSET_ASSERT(Unk_17cc320_Arg2_a0, field_854, 0x854);
PKMN_OFFSET_ASSERT(Unk_17cc320_Arg2_a0, field_858, 0x858);
void* Unk_179cd10(u64);
extern "C" void* memset(void*, int, unsigned long);
void Unk_179f410(void*);
namespace nn { namespace util { void SNPrintf(char*, u64, const char*, ...); }}
extern u64 Unk_27fd788;
extern u64 Unk_27fd798;
void Unk_179cd30(u64);
void Unk_17b9f00(void*, void*, void*, u32);
u64* Unk_179c8e0(Unk_179c420_Resource*, s32, s32, s32, s32);
u32 Unk_17b3ff0_get(const Unk_17b3ff0*);
void Unk_1789590(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_1789530_Slot*, const Unk_1789530_Slot*);
void Unk_1788310(Unk_1787d90_CommandBuffer*, const Unk_1788310_State*);
void* Unk_179ba80(u64, u32);
u32 Unk_17b9de0(void*, void*);

// 0x7101794860
void Unk_1794860(void* a0, u64 a1, void* a2, void* a3, u16 a4) {
    Unk_1794860_Self* self = static_cast<Unk_1794860_Self*>(a0);
    Unk_1794860_Arg2* p2_ = static_cast<Unk_1794860_Arg2*>(a2);
    Unk_1794860_Arg3* p3_ = static_cast<Unk_1794860_Arg3*>(a3);
    self->field_18 = p3_;
    self->field_28 = nullptr;
    u16 v0 = p3_->field_c;
    if (static_cast<u64>(v0) != 0) {
        u64 v1 = static_cast<u64>(v0) << 3;
        void* r0 = Unk_179cd10(v1);
        if (r0 != nullptr) {
            memset(r0, 0, v1);
            self->field_28 = r0;
            if (p3_->field_c != 0) {
                u64 v2 = 0;
                do {
                    static_cast<u64*>(self->field_28)[v2] = p2_->vf14(a1, p3_->field_14 + static_cast<u64>(reinterpret_cast<u32*>(p3_->field_14)[v2]));
                    v2 = v2 + 1;
                } while (v2 < static_cast<u64>(p3_->field_c));
            }
        } else {
            self->field_28 = nullptr;
        }
    }
    u64 v3 = static_cast<u64>(static_cast<u16>(static_cast<u64>(a4))) << 4;
    void* r1 = Unk_179cd10(v3);
    if (r1 != nullptr) {
        if (a4 != 0) {
            memset(r1, 0, v3);
        }
        self->field_30 = r1;
        self->field_3a = a4;
        return;
    }
    self->field_30 = nullptr;
}

// 0x710179f0b0
void Unk_179f0b0(void* a0) {
    Unk_179f0b0_Self* self = static_cast<Unk_179f0b0_Self*>(a0);
    Unk_179f0b0_Self_10* p0 = self->field_10;
    Unk_179f0b0_Self_10* p1 = reinterpret_cast<Unk_179f0b0_Self_10*>(self->field_8);
    Unk_179f0b0_Self_10* p2 = p0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        reinterpret_cast<void (*)(void*)>((*reinterpret_cast<Unk_179f0b0_Self_10_m8**>(reinterpret_cast<u8*>(p2) - 0x8))->field_28)(reinterpret_cast<u8*>(p2) - 0x8);
        Unk_179f0b0_Self_10* p3 = p2->field_8;
        p2 = p3;
    }
    Unk_179f0b0_Self_50* p4 = reinterpret_cast<Unk_179f0b0_Self_50*>(self->field_48);
    Unk_179f0b0_Self_50* p5 = self->field_50;
    Unk_179f0b0_Self_50* p6 = p5;
    for (;;) {
        if (p6 == p4) {
            break;
        }
        p6->field_10->vf9();
        Unk_179f0b0_Self_50* p7 = p6->field_8;
        p6 = p7;
    }
}

// 0x710179f410
void Unk_179f410(void* a0) {
    Unk_179f410_Self* self = static_cast<Unk_179f410_Self*>(a0);
    u64 v0 = self->field_18;
    if (v0 == 0) {
        return;
    }
    Unk_179f410_Self_50* p0 = self->field_50;
    Unk_179f410_Self_50* p1 = reinterpret_cast<Unk_179f410_Self_50*>(self->field_48);
    Unk_179f410_Self_50* p2 = p0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        void* p3 = p2->field_10;
        Unk_179f410(p3);
        Unk_179f410_Self_50* p4 = p2->field_8;
        p2 = p4;
    }
    Unk_179f410_Self_58* p5 = self->field_58;
    if (p5 == nullptr) {
        return;
    }
    Unk_179f410_Self_58_8_0** p6 = p5->field_8;
    if (p6 == nullptr) {
        return;
    }
    u32 v1 = p5->field_0;
    u32 v2 = p5->field_4;
    u32 v3 = v2 + v1;
    if (static_cast<s32>(v3) < 1) {
        return;
    }
    Unk_179f410_Self_58_8_0* p7 = *p6;
    p7->vf7();
    if (v3 == 1) {
        return;
    }
    u64 v4 = 1;
    do {
        Unk_179f410_Self_58* p8 = self->field_58;
        Unk_179f410_Self_58_8_0** p9 = p8->field_8;
        Unk_179f410_S0* p10 = reinterpret_cast<Unk_179f410_S0*>(reinterpret_cast<u64*>(p9)[v4]);
        p10->vf7();
        v4 = v4 + 1;
    } while (v3 != v4);
}

// 0x710179f910
Unk_179f910_Result* Unk_179f910(void* a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    Unk_179f910_Self* self = static_cast<Unk_179f910_Self*>(a0);
    Unk_179f910_S0 l0;
    nn::util::SNPrintf(reinterpret_cast<char*>(&l0), 0x48, "%s.bflyt", reinterpret_cast<const char*>(a3));
    u64 r0 = self->field_40->vf10(0x626c7974, &l0);
    Unk_179f910_Result* r1 = self->vf16(a3, a4, a5);
    r1->vf14(a1, a2, r0, self->field_40, a5, a4);
    return r1;
}

// 0x710179fbf0
Unk_2494098* Unk_179fbf0(void* a0, void* a1) {
    Unk_179fbf0_Self* self = static_cast<Unk_179fbf0_Self*>(a0);
    u64 v0 = Unk_27fd788;
    u64 v1 = Unk_27fd798;
    Unk_2494098* r0 = reinterpret_cast<Unk_2494098* (*)(u32, u32, u64)>(v0)(0xb0, 0x10, v1);
    if (r0 != nullptr) {
        new (r0) Unk_2494098(a1);
    }
    Unk_179fbf0_Self_30* p0 = self->field_30;
    void* p1 = p0->field_10;
    s32 v2 = p0->field_18;
    p0->field_18 = v2 + 1;
    Unk_179fbf0_S0* p2 = &static_cast<Unk_179fbf0_S0*>(p1)[v2];
    p2->field_0 = r0;
    Unk_179fbf0_Self_50* p3 = p2->field_8;
    Unk_179fbf0_Self_50* p4 = self->field_50;
    p2->field_8 = p4;
    p3->field_8 = &self->field_50;
    Unk_179fbf0_Self_50* p5 = self->field_50;
    p5->field_8 = reinterpret_cast<u8*>(p2) + 0x8;
    u32 v3 = self->field_60;
    self->field_50 = p3;
    self->field_60 = v3 + 1;
    return r0;
}

// 0x71017a01d0
u64 Unk_17a01d0(void* a0, void* a1, u64 a2) {
    Unk_17a01d0_Arg1* p1_ = static_cast<Unk_17a01d0_Arg1*>(a1);
    if (p1_->field_46 == 0) {
        void* p0 = p1_->field_28;
        u64 v0 = p1_->field_30;
        p1_->field_46 = 1;
        p1_->field_28 = p0 == nullptr ? nullptr : static_cast<void*>(static_cast<u8*>(reinterpret_cast<void*>(a2)) + reinterpret_cast<u64>(p0));
        p1_->field_30 = v0 == 0 ? 0 : reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(a2)) + v0);
        u64 v1 = p1_->field_38;
        p1_->field_38 = v1 == 0 ? 0 : reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(a2)) + v1);
        if (p1_->field_40 != 0) {
            u64 v2 = reinterpret_cast<u64>(a0);
            u64 v3 = 0;
            do {
                Unk_17a01d0_S0* p1 = &static_cast<Unk_17a01d0_S0*>(p1_->field_28)[v3];
                Unk_17a01d0_S1* p2 = p1->field_68;
                Unk_17a01d0_S1* p3 = p2 == nullptr ? nullptr : reinterpret_cast<Unk_17a01d0_S1*>(static_cast<u8*>(reinterpret_cast<void*>(a2)) + reinterpret_cast<u64>(p2));
                p1->field_68 = p3;
                u16 v4 = p1->field_78;
                void* p4 = p1_->field_28;
                if (v4 != 0) {
                    u64 v5 = p3->field_20;
                    u64 v6 = p3->field_28;
                    p3->field_20 = v5 == 0 ? 0 : reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(a2)) + v5);
                    p3->field_28 = v6 == 0 ? 0 : reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(a2)) + v6);
                    if (p1->field_78 >= 2) {
                        u64 v7 = 0;
                        u64 v8 = 1;
                        do {
                            Unk_17a01d0_S2* p5 = reinterpret_cast<Unk_17a01d0_S2*>(static_cast<u8*>(reinterpret_cast<void*>(*reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x68))) + v7);
                            u64 v9 = v8 + 1;
                            u64 v10 = p5->field_58;
                            p5->field_58 = v10 == 0 ? 0 : reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(a2)) + v10);
                            u64 v11 = p5->field_60;
                            p5->field_60 = v11 == 0 ? 0 : reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(a2)) + v11);
                            v7 = v7 + 0x38;
                            v8 = v9;
                        } while (v8 < static_cast<u64>(*reinterpret_cast<u16*>(reinterpret_cast<u8*>(p1) + 0x78)));
                    }
                }
                void* p6 = p1->field_70;
                void* p7 = p6 == nullptr ? nullptr : static_cast<void*>(static_cast<u8*>(reinterpret_cast<void*>(a2)) + reinterpret_cast<u64>(p6));
                p1->field_70 = p7;
                u64 v21;
                if (p1->field_7a != 0) {
                    void* p8 = p7;
                    u64 v12 = 0;
                    u64 v13 = v2;
                    u64 v15;
                    for (;;) {
                        Unk_17a01d0_S3* p9 = &static_cast<Unk_17a01d0_S3*>(p8)[v12];
                        Unk_17a01d0_S4* p10 = p9->field_58;
                        Unk_17a01d0_S4* p11 = p10 == nullptr ? nullptr : reinterpret_cast<Unk_17a01d0_S4*>(static_cast<u8*>(reinterpret_cast<void*>(a2)) + reinterpret_cast<u64>(p10));
                        p9->field_58 = p11;
                        if (p9->field_60 != 0) {
                            u64 v14 = p11->field_30;
                            p11->field_30 = v14 == 0 ? 0 : reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(a2)) + v14);
                            if (p9->field_60 < 2) {
                                v15 = v13;
                            } else {
                                u64 v16 = 1;
                                u8* v18;
                                do {
                                    void* p12 = *reinterpret_cast<void**>(reinterpret_cast<u8*>(p9) + 0x58);
                                    u64 v17 = static_cast<Unk_17a01d0_S5*>(p12)[v16].field_30;
                                    v18 = static_cast<u8*>(reinterpret_cast<void*>(a2)) + v17;
                                    static_cast<Unk_17a01d0_S6*>(p12)[v16].field_30 = v17 == 0 ? 0 : reinterpret_cast<u64>(v18);
                                    v16 = v16 + 1;
                                } while (v16 < static_cast<u64>(*reinterpret_cast<u16*>(reinterpret_cast<u8*>(p9) + 0x60)));
                                v15 = reinterpret_cast<u64>(v18);
                            }
                        } else {
                            v15 = v13;
                        }
                        u64 v19 = p9->field_70;
                        p9->field_70 = v19 == 0 ? 0 : reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(a2)) + v19);
                        u64 v20 = v12 + 1;
                        if (v20 >= static_cast<u64>(*reinterpret_cast<u16*>(reinterpret_cast<u8*>(p1) + 0x7a))) {
                            break;
                        }
                        void* p13 = *reinterpret_cast<void**>(reinterpret_cast<u8*>(p1) + 0x70);
                        p8 = p13;
                        v12 = v20;
                        v13 = v15;
                    }
                    v21 = v15;
                } else {
                    v21 = v2;
                }
                u64 v22 = v3 + 1;
                v2 = v21;
                v3 = v22;
            } while (v3 < static_cast<u64>(p1_->field_40));
            return v2;
        }
        return reinterpret_cast<u64>(a0);
    }
    return reinterpret_cast<u64>(a0);
}

// 0x71017adf40
void Unk_17adf40(void* a0, u64 a1) {
    Unk_17adf40_Self* self = static_cast<Unk_17adf40_Self*>(a0);
    Unk_17adf40_Self_28* p0 = self->field_28;
    if (p0 != nullptr) {
        Unk_17adf40_Result* r0 = p0->vf9();
        if (r0 != nullptr) {
            r0->vf3(a1);
            r0->vf1();
            Unk_179cd30(reinterpret_cast<u64>(r0));
        }
    }
    if (self->field_1a0 != 0) {
        Unk_17adf40_Self_18* p1 = self->field_18;
        if (p1 != nullptr) {
            Unk_17adf40_Result1* r1 = p1->vf9();
            if (r1 != nullptr) {
                r1->vf3(a1);
                r1->vf1();
                Unk_179cd30(reinterpret_cast<u64>(r1));
            }
        }
    }
    Unk_17adf40_Self_68* p2 = self->field_68;
    if (p2 == nullptr) {
        return;
    }
    Unk_17adf40_Result2* r2 = p2->vf9();
    if (r2 == nullptr) {
        return;
    }
    r2->vf3(a1);
    r2->vf1();
    Unk_179cd30(reinterpret_cast<u64>(r2));
}

// 0x71017af4d0
void Unk_17af4d0(void* a0, void* a1, void* a2) {
    Unk_17af4d0_Self* self = static_cast<Unk_17af4d0_Self*>(a0);
    Unk_17af4d0_Arg1* p1_ = static_cast<Unk_17af4d0_Arg1*>(a1);
    Unk_17b9f00(p1_, a2, self->field_38, self->field_40);
    u16 v0 = self->field_10;
    u64 l0;
    l0 = *Unk_179c8e0(static_cast<Unk_179c420_Resource*>(p1_->field_b8), v0 & 3, v0 >> 2 & 3, v0 >> 4 & 7, v0 >> 7 & 1);
    u16 v1 = self->field_20;
    u64 l1;
    l1 = *Unk_179c8e0(static_cast<Unk_179c420_Resource*>(p1_->field_b8), v1 & 3, v1 >> 2 & 3, v1 >> 4 & 7, v1 >> 7 & 1);
    Unk_17af4d0_Self_8* p0 = self->field_8;
    Unk_17af4d0_Self_38* p1 = self->field_38;
    u8 v2 = p0->field_4;
    u32 v3 = self->field_40;
    void* p2 = p1->field_30;
    u32 v4 = static_cast<u32*>(p2)[static_cast<s32>(Unk_17b3ff0_get(reinterpret_cast<const Unk_17b3ff0*>(p1)) * v3)];
    if (!(v2 & 1)) {
        Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a2), v4, 4, reinterpret_cast<const Unk_1789530_Slot*>(self->field_28->field_8), reinterpret_cast<const Unk_1789530_Slot*>(&l1));
        Unk_17af4d0_Self_38* p3 = self->field_38;
        u32 v5 = self->field_40;
        void* p4 = p3->field_30;
        Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a2), reinterpret_cast<u32*>(reinterpret_cast<u8*>(p4) + 0x4)[static_cast<s32>(Unk_17b3ff0_get(reinterpret_cast<const Unk_17b3ff0*>(p3)) * v5)], 4, reinterpret_cast<const Unk_1789530_Slot*>(self->field_18->field_8), reinterpret_cast<const Unk_1789530_Slot*>(&l0));
    } else {
        Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a2), v4, 4, reinterpret_cast<const Unk_1789530_Slot*>(self->field_18->field_8), reinterpret_cast<const Unk_1789530_Slot*>(&l0));
        Unk_17af4d0_Self_38* p5 = self->field_38;
        u32 v6 = self->field_40;
        void* p6 = p5->field_30;
        Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a2), reinterpret_cast<u32*>(reinterpret_cast<u8*>(p6) + 0x4)[static_cast<s32>(Unk_17b3ff0_get(reinterpret_cast<const Unk_17b3ff0*>(p5)) * v6)], 4, reinterpret_cast<const Unk_1789530_Slot*>(self->field_28->field_8), reinterpret_cast<const Unk_1789530_Slot*>(&l1));
    }
    Unk_1788310(static_cast<Unk_1787d90_CommandBuffer*>(a2), static_cast<const Unk_1788310_State*>(Unk_179ba80(reinterpret_cast<u64>(p1_->field_b8), 1)));
}

// 0x71017b00e0
void Unk_17b00e0(void* a0, void* a1, u32 a2) {
    Unk_17b00e0_Self* self = static_cast<Unk_17b00e0_Self*>(a0);
    Unk_17b00e0_Arg1* p1_ = static_cast<Unk_17b00e0_Arg1*>(a1);
    u8 v0 = self->field_90;
    if (v0 == 0) {
        Unk_17b00e0_Arg1_b8* p0 = p1_->field_b8;
        void* p1 = self->field_0;
        u64 v1 = p0->field_68;
        u32 r0 = Unk_17b9de0(p1_, p1);
        Unk_17b00e0_S0* p2 = reinterpret_cast<Unk_17b00e0_S0*>(reinterpret_cast<Unk_Stride<0x4>*>(self) + a2);
        p2->field_94 = r0;
        void* p3 = self->field_0;
        u32 r1 = Unk_17b9de0(p1_, p3);
        p2->field_a0 = r1;
        Unk_17b00e0_Arg1_c8* p4 = p1_->field_c8;
        u64 v2 = v1 + 0xdf & -v1;
        u8 v3 = p4->field_0;
        if (!(v3 & 1)) {
            u64* p5 = p4->field_40;
            p4->field_40 = reinterpret_cast<u64*>(reinterpret_cast<u64>(p5) + v2);
            reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xb8)[a2] = static_cast<u32>(reinterpret_cast<u64>(p5));
        } else {
            u64* p6 = p4->field_40;
            u64 v4 = __atomic_fetch_add(&*p6, v2, __ATOMIC_ACQ_REL);
            reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xb8)[a2] = static_cast<u32>(v4);
        }
    }
    Unk_17b00e0_Self_58* p7 = self->field_58;
    if (p7 == nullptr) {
        return;
    }
    u8 v5 = p7->field_8;
    if (!(v5 & 0x20)) {
        return;
    }
    void* p8 = self->field_0;
    u32 r2 = Unk_17b9de0(p1_, p8);
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xac)[a2] = r2;
}

// 0x71017cc320
bool Unk_17cc320(void* a0, void* a1, void* a2, u64, u64, void* a5) {
    float32x4_t* self = static_cast<float32x4_t*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    Unk_17cc320_Arg2* p2_ = static_cast<Unk_17cc320_Arg2*>(a2);
    Unk_17cc320_Arg5* p5_ = static_cast<Unk_17cc320_Arg5*>(a5);
    Unk_17cc320_Arg2_a0* p0 = p2_->field_a0;
    f32 v0 = p0->field_858;
    f32 v1 = p5_->field_98;
    f32 v2 = v0 * v1;
    u32 v3 = p2_->field_ac;
    p2_->field_ac = 0x3039 + v3 * 0x41c64e6d;
    f32 v4 = static_cast<f32>(v3) * 2.32830644e-10f;
    *self = vcombine_f32(vdup_n_f32(0.0f), vget_low_f32(vsetq_lane_f32(v2 * v4 + (v2 + v2 * p0->field_854) * -0.5f, vdupq_n_f32(0.0f), 0)));
    *p1_ = vcombine_f32(vdup_n_f32(0.0f), vget_low_f32(vsetq_lane_f32(p5_->field_6c, vdupq_n_f32(0.0f), 0)));
    return true;
}
